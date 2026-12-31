#include "rw/rwfile.h"

#include <io.h>
#include <sys/types.h>
#include <sys/stat.h>

/* What stands in front of the file's name in memory: the mode the file was opened with. */
struct ModeAndName {
  char access_[8];
  size_t size_;
  void kill() { delete this; }
  char* name() { return (char*)(this + 1); }
  const char* mode() { return access_; }
};
static const char* updateMode =
#include "10076fcc.h"
;
static const char* createMode =
#include "10076fd0.h"
;
#include <iostream>

ModeAndName* withRecordFile(const char* name, const char* access)
{
  size_t size = strlen(name) + sizeof(ModeAndName) + 1;
  ModeAndName* v = (ModeAndName*)new char[size];
  strncpy(v->access_, access, sizeof(v->access_));
  v->size_ = size;
  strcpy((char*)(v + 1), name);
  return v;
}

RWFile::RWFile(const char* name, const char* mode)
{
  filename = 0;
  filep = 0;
  if (mode) {
    filep = fopen(name, mode);
  } else {
    mode = updateMode;
    filep = fopen(name, mode);
    if (!filep) {
      mode = createMode;
      filep = fopen(name, mode);
    }
  }
  RW_TRYSTART filename = withRecordFile(name, mode)->name();
  RW_TRYEND(if (filep) fclose(filep))
  strcpy(filename, name);
}

RWFile::~RWFile()
{
  if (filep) fclose(filep);
  ((ModeAndName*)filename - 1)->kill();
}

const char* RWFile::Access() const
{
  return ((ModeAndName*)filename - 1)->mode();
}

bool RWFile::Exists()
{
  return _access(filename, 0) >= 0;
}

bool RWFile::Exists(const char* name)
{
  return _access(name, 0) >= 0;
}

bool RWFile::Exists(const char* name, int i)
{
  return _access(name, i) >= 0;
}

bool RWFile::Read(bool& b)
{
  char c;
  bool ok = fread(&c, 1, 1, filep) == 1;
  if (c == 48) {
    b = 0;
  } else {
    b = 1;
  }
  return ok;
}

bool RWFile::Read(char& b)
{
  return fread(&b, 1, 1, filep) == 1;
}

bool RWFile::Read(short& b)
{
  return fread(&b, 2, 1, filep) == 1;
}

bool RWFile::Read(int& b)
{
  return fread(&b, 4, 1, filep) == 1;
}

bool RWFile::Read(long& b)
{
  return fread(&b, 4, 1, filep) == 1;
}

bool RWFile::Read(unsigned char& b)
{
  return fread(&b, 1, 1, filep) == 1;
}

bool RWFile::Read(unsigned short& b)
{
  return fread(&b, 2, 1, filep) == 1;
}

bool RWFile::Read(size_t& b)
{
  return fread(&b, 4, 1, filep) == 1;
}

bool RWFile::Read(unsigned long& b)
{
  return fread(&b, 4, 1, filep) == 1;
}

bool RWFile::Read(float& b)
{
  return fread(&b, 4, 1, filep) == 1;
}

bool RWFile::Read(double& b)
{
  return fread(&b, 8, 1, filep) == 1;
}

bool RWFile::Read(bool* flag, size_t N)
{
  char c;
  while (N--) {
    if (fread(&c, 1, 1, filep)) {
      if (c == 48) {
        *flag = 0;
        flag++;
      } else {
        *flag = 1;
        flag++;
      }
    } else {
      break;
    }
  }
  return N == 0;
}

bool RWFile::Read(char* s, size_t N)
{
  return fread(s, 1, N, filep) == N;
}

bool RWFile::Read(short* sh, size_t N)
{
  return fread(sh, 2, N, filep) == N;
}

bool RWFile::Read(int* i, size_t N)
{
  return fread(i, 4, N, filep) == N;
}

bool RWFile::Read(long* l, size_t N)
{
  return fread(l, 4, N, filep) == N;
}

bool RWFile::Read(float* fl, size_t N)
{
  return fread(fl, 4, N, filep) == N;
}

bool RWFile::Read(double* d, size_t N)
{
  return fread(d, 8, N, filep) == N;
}

bool RWFile::Read(char* b)
{
  int c;
  while (1) {
    c = fgetc(filep);
    if (c == -1 || c == 0) break;
    *b++ = c;
  }
  *b = 0;
  return TRUE;
}

bool RWFile::Write(bool b)
{
  char c = b ? '1' : '0';
  return fwrite(&c, 1, 1, filep) == 1;
}

bool RWFile::Write(char b)
{
  return fwrite(&b, 1, 1, filep) == 1;
}

bool RWFile::Write(short b)
{
  return fwrite(&b, 2, 1, filep) == 1;
}

bool RWFile::Write(int b)
{
  return fwrite(&b, 4, 1, filep) == 1;
}

bool RWFile::Write(long b)
{
  return fwrite(&b, 4, 1, filep) == 1;
}

bool RWFile::Write(unsigned char b)
{
  return fwrite(&b, 1, 1, filep) == 1;
}

bool RWFile::Write(unsigned short b)
{
  return fwrite(&b, 2, 1, filep) == 1;
}

bool RWFile::Write(size_t b)
{
  return fwrite(&b, 4, 1, filep) == 1;
}

bool RWFile::Write(unsigned long b)
{
  return fwrite(&b, 4, 1, filep) == 1;
}

bool RWFile::Write(float b)
{
  return fwrite(&b, 4, 1, filep) == 1;
}

bool RWFile::Write(double b)
{
  return fwrite(&b, 8, 1, filep) == 1;
}

bool RWFile::Write(const bool* b, size_t N)
{
  while (N--) {
    char c = *b++ ? '1' : '0';
    if (fwrite(&c, 1, 1, filep) != 1) break;
  }
  return N == 0;
}

bool RWFile::Write(const char* b, size_t N)
{
  return fwrite(b, 1, N, filep) == N;
}

bool RWFile::Write(const short* b, size_t N)
{
  return fwrite(b, 2, N, filep) == N;
}

bool RWFile::Write(const int* b, size_t N)
{
  return fwrite(b, 4, N, filep) == N;
}

bool RWFile::Write(const long* b, size_t N)
{
  return fwrite(b, 4, N, filep) == N;
}

bool RWFile::Write(const float* b, size_t N)
{
  return fwrite(b, 4, N, filep) == N;
}

bool RWFile::Write(const double* b, size_t N)
{
  return fwrite(b, 8, N, filep) == N;
}

bool RWFile::Write(const char* b)
{
  return Write(b, strlen(b) + 1);
}

long RWFile::CurOffset()
{
  return ftell(filep);
}

void RWFile::ClearErr()
{
  clearerr(filep);
}

bool RWFile::Eof()
{
  return (filep->_flag & 16) != 0;
}

bool RWFile::Erase()
{
  return fclose(filep) != EOF && unlink(filename) == 0 && (filep = fopen(filename, "wb+")) != 0;
}

bool RWFile::Error()
{
  return (filep->_flag & 32) != 0;
}

bool RWFile::Flush()
{
  return fflush(filep) != -1;
}

bool RWFile::IsEmpty()
{
  struct stat st;
  fstat(fileno(filep), &st);
  return st.st_size == 0;
}

bool RWFile::SeekTo(long offset)
{
  return fseek(filep, offset, 0) >= 0;
}

bool RWFile::SeekToEnd()
{
  return fseek(filep, 0, 2) >= 0;
}

RWFile& operator>>(RWFile& file, char*& val)
{
  val = new char;
  file >> *val;
  return file;
}

RWFile& operator>>(RWFile& file, unsigned char*& val)
{
  val = new unsigned char;
  file >> *val;
  return file;
}

RWFile& operator>>(RWFile& file, double*& val)
{
  val = new double;
  file >> *val;
  return file;
}

RWFile& operator>>(RWFile& file, float*& val)
{
  val = new float;
  file >> *val;
  return file;
}

RWFile& operator>>(RWFile& file, int*& val)
{
  val = new int;
  file >> *val;
  return file;
}

RWFile& operator>>(RWFile& file, long*& val)
{
  val = new long;
  file >> *val;
  return file;
}

RWFile& operator>>(RWFile& file, short*& val)
{
  val = new short;
  file >> *val;
  return file;
}

RWFile& operator>>(RWFile& file, unsigned int*& val)
{
  val = new unsigned int;
  file >> *val;
  return file;
}

RWFile& operator>>(RWFile& file, unsigned long*& val)
{
  val = new unsigned long;
  file >> *val;
  return file;
}

RWFile& operator>>(RWFile& file, unsigned short*& val)
{
  val = new unsigned short;
  file >> *val;
  return file;
}
