#include "rw/cacheman.h"
#include "rw/rwfile.h"

RWCacheManager::RWCacheManager(RWFile* file, size_t blocksz, size_t mxblks)
{
  theFile_ = file;
  maxblocks_ = mxblks;
  nused_ = 0;
  blocksize_ = blocksz;
  buff_ = 0;
  diskAddrs_ = 0;
  useCounts_ = 0;
  size_t count = (unsigned)-1 / blocksize_;
  if (count < maxblocks_) maxblocks_ = count;
  RW_TRYSTART
    buff_ = new char[blocksize_ * maxblocks_];
    diskAddrs_ = new RWoffset[maxblocks_];
    useCounts_ = new unsigned[maxblocks_];
  RW_TRYEND(delete[] buff_; delete[] diskAddrs_; delete[] useCounts_)
}

RWCacheManager::~RWCacheManager()
{
  flush();
  delete useCounts_;
  delete diskAddrs_;
  delete buff_;
}

bool RWCacheManager::flush()
{
  return theFile_->Flush();
}

void RWCacheManager::invalidate()
{
  nused_ = 0;
}

bool RWCacheManager::read(long locn, void* dat)
{
#line 180
  RWPRECONDITION(dat!=0);
  size_t i = ageAndFindSlot(locn);
  if (i == -1) {
    i = getFreeSlot();
    if (i == -1) return 0;
    diskAddrs_[i] = locn;
    if (!theFile_->SeekTo(locn) || !theFile_->Read(buff_ + i * blocksize_, blocksize_)) return 0;
  }
  useCounts_[i] = 0;
  memcpy(dat, buff_ + i * blocksize_, blocksize_);
  return 1;
}

bool RWCacheManager::write(long locn, void* dat)
{
#line 202
  RWPRECONDITION(dat!=0);
  size_t i = ageAndFindSlot(locn);
  if (i == -1) {
    i = getFreeSlot();
    if (i == -1) return 0;
    diskAddrs_[i] = locn;
  }
  useCounts_[i] = 0;
  memcpy(buff_ + i * blocksize_, dat, blocksize_);
  return theFile_->SeekTo(locn) && theFile_->Write(buff_ + i * blocksize_, blocksize_);
}

size_t RWCacheManager::ageAndFindSlot(long l)
{
  size_t i = -1;
  for (size_t n = 0; n < nused_; n++) {
    if (diskAddrs_[n] == l) i = n;
    useCounts_[n]++;
  }
  return i;
}

bool RWCacheManager::flush(size_t n)
{
  return theFile_->Flush();
}

size_t RWCacheManager::getFreeSlot()
{
  size_t i;
  if (nused_ < maxblocks_) {
    i = nused_;
    nused_++;
  } else {
    i = LRU();
    if (!flush(i)) i = -1;
  }
  return i;
}

size_t RWCacheManager::LRU() const
{
  size_t i = 0;
  size_t len = *useCounts_;
  for (size_t n = 1; n < nused_; n++) {
    if (useCounts_[n] > len) {
      i = n;
      len = useCounts_[i];
    }
  }
  return i;
}
