#include "rw/collect.h"
#include "rw/factory.h"
#include "rw/rwstore.h"
#include "rw/stringid.h"
#include "rw/vstream.h"
#include "rw/rwfile.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/toolerr.h"
#include <iostream>

inline RWCollectable* failNilError(RWvistream& strm)
{
  strm.clear(strm.rdstate() | std::ios::failbit);
  return 0;
}

unsigned long RWCollectable::recursiveStoreSize() const
{
  unsigned long sizes = 0;
  RWUseStoreTable table;
  if (table.firstUse()) sizes = 4;
  int nums;
  if (table.add(this, nums)) {
    sizes = sizes + binaryStoreSize() + 2;
    if (RWCollectable::isAtom(isA())) {
      RWStringID id(stringID());
      if (table.add(id, nums)) {
        sizes += stringID().binaryStoreSize();
      } else {
        sizes += 4;
      }
    }
  } else {
    sizes += 6;
  }
  return sizes;
}

void RWCollectable::recursiveSaveOn(RWvostream& strm) const
{
  RWUseStoreTable table;
  int num;
  if (table.add(this, num)) {
    RWClassID classID = isA();
    if (RWCollectable::isAtom(classID)) {
      int idNum;
      RWStringID id(stringID());
      if (table.add(id, idNum)) {
        strm << ':' << (RWClassID)34959;
        id.saveOn(strm);
      } else {
        strm << ':' << (RWClassID)34958 << idNum;
      }
    } else {
      strm << ':' << classID;
    }
    strm << '{';
    saveGuts(strm);
    strm << '}';
  } else {
    strm << '@' << num;
  }
}

void RWCollectable::recursiveSaveOn(RWFile& file) const
{
  RWUseStoreTable useStoreTableNew;
  if (useStoreTableNew.firstUse()) file.Write((long)34952);
  int i;
  unsigned short val2;
  int result;
  if (useStoreTableNew.add(this, i)) {
    val2 = isA();
    if (RWCollectable::isAtom(val2)) {
      RWStringID id(stringID());
      if (useStoreTableNew.add(id, result)) {
        file.Write((RWClassID)34959);
        id.saveOn(file);
      } else {
        file.Write((RWClassID)34958);
        file.Write(result);
      }
    } else {
      file.Write(val2);
    }
    saveGuts(file);
  } else {
    file.Write((RWClassID)65535);
    file.Write(i);
  }
}

RWCollectable* RWCollectable::recursiveRestoreFrom(RWvistream& file, RWCollectable* obj)
{
  if (!file.good()) return 0;
  RWUseReadTable useReadTable;
  char letter;
  file >> letter;
  if (file.eof()) return 0;
  if (!file.good()) return failNilError(file);
  if (letter == 64) {
    int count;
    file >> count;
    if (!file.good()) return failNilError(file);
    if (count >= useReadTable.entries() || (obj && obj != (const void*)useReadTable(count))) {
      RWTHROW(RWInternalErr(RWMessage(RWTOOL_REF)));
    } else {
      obj = (RWCollectable*)(const void*)useReadTable(count);
    }
    if (obj == getRWNilCollectable()) obj = 0;
  } else if (letter == 58) {
    char ct;
    int i;
    RWClassID val2;
    RWStringID stringID1;
    file >> val2;
    if ((val2) == 34959) {
      stringID1.restoreFrom(file);
      if (!file.good()) return failNilError(file);
    } else if ((val2) == 34958) {
      file >> i;
      if (!file.good()) return failNilError(file);
      if (i >= useReadTable.entries()) {
        RWTHROW(RWInternalErr(RWMessage(RWTOOL_REF)));
      } else {
        val2 = (RWClassID)useReadTable(i);
      }
    }
    file >> ct;
    if (file.good() && ct == 123) {
      if (!obj) {
        if ((val2) == 34959) {
          obj = rwCreateFromFactory(stringID1);
        } else {
          obj = rwCreateFromFactory(val2);
        }
      }
      if (obj) {
#line 271
        RWPRECONDITION(obj!=(getRWNilCollectable()));
        useReadTable.append(obj);
        if ((val2) == 34959) {
          useReadTable.append(obj->isA());
        }
        obj->restoreGuts(file);
      } else {
        RWTHROW(RWInternalErr(RWMessage(RWTOOL_NOCREATE, val2, val2)));
      }
      file >> ct;
    } else {
      return failNilError(file);
    }
  } else {
    return failNilError(file);
  }
  return obj;
}

RWCollectable* RWCollectable::recursiveRestoreFrom(RWFile& file, RWCollectable* obj)
{
  unsigned short valTmp;
  RWUseReadTable useReadTable;
  int count;
  long here;
  if (useReadTable.firstUse()) {
    file.Read(here);
    if (file.Eof()) return 0;
    if (file.Error()) return 0;
    if (here != 34952) RWTHROW(RWExternalErr(RWMessage(RWTOOL_MAGIC, here, 34952)));
  }
  file.Read(valTmp);
  if (file.Eof() || file.Error()) return 0;
  if ((valTmp) == 65535) {
    file.Read(count);
    if (file.Eof() || file.Error()) return 0;
    if (count >= useReadTable.entries() || (obj && obj != (const void*)useReadTable(count))) {
      RWTHROW(RWInternalErr(RWMessage(RWTOOL_REF)));
    } else {
      obj = (RWCollectable*)(const void*)useReadTable(count);
    }
    if (obj == getRWNilCollectable()) obj = 0;
  } else {
    int i;
    RWStringID stringIDPtr;
    if ((valTmp) == 34959) {
      file >> stringIDPtr;
    } else if ((valTmp) == 34958) {
      file >> i;
      if (file.Eof() || file.Error()) return 0;
      if (i >= useReadTable.entries()) {
        RWTHROW(RWInternalErr(RWMessage(RWTOOL_REF)));
      } else {
        valTmp = (RWClassID)useReadTable(i);
      }
    }
    if (!obj) {
      if ((valTmp) == 34959) {
        obj = rwCreateFromFactory(stringIDPtr);
      } else {
        obj = rwCreateFromFactory(valTmp);
      }
    }
    if (obj) {
#line 375
      RWPRECONDITION(obj!=(getRWNilCollectable()));
      useReadTable.append(obj);
      if ((valTmp) == 34959) {
        useReadTable.append(obj->isA());
      }
      obj->restoreGuts(file);
    } else {
      RWTHROW(RWInternalErr(RWMessage(RWTOOL_NOCREATE, valTmp, valTmp)));
    }
  }
  return obj;
}

void RWCollectable::tryRecursiveRestore(RWvistream& file, RWCollectable*& obj)
{
  char letter;
  if (!file.good()) return;
  {
    RWUseReadTable useReadTable;
    file >> letter;
    if (file.eof()) return;
    if (!file.good()) {
      file.clear(file.rdstate() | 2);
      return;
    } else if (letter == 64) {
      int count;
      file >> count;
      if (!file.good()) {
        file.clear(file.rdstate() | 2);
        return;
      }
      if (count >= useReadTable.entries() || (obj && obj != (const void*)useReadTable(count))) {
        RWTHROW(RWInternalErr(RWMessage(RWTOOL_REF)));
      } else {
        obj = (RWCollectable*)(const void*)useReadTable(count);
      }
      if (obj == getRWNilCollectable()) obj = 0;
    } else if (letter == 58) {
      char ct;
      int i;
      RWClassID val2;
      RWStringID stringID1;
      file >> val2;
      if ((val2) == 34959) {
        stringID1.restoreFrom(file);
        if (!file.good()) {
          file.clear(file.rdstate() | 2);
          return;
        }
      } else if ((val2) == 34958) {
        file >> i;
        if (!file.good()) {
          file.clear(file.rdstate() | 2);
          return;
        }
        if (i >= useReadTable.entries()) {
          RWTHROW(RWInternalErr(RWMessage(RWTOOL_REF)));
        } else {
          val2 = (RWClassID)useReadTable(i);
        }
      }
      file >> ct;
      if (file.good() && ct == 123) {
        if ((val2) == 34959) {
          obj = rwCreateFromFactory(stringID1);
        } else {
          obj = rwCreateFromFactory(val2);
        }
        if (obj) {
#line 468
          RWPRECONDITION(obj!=(getRWNilCollectable()));
          useReadTable.append(obj);
          if ((val2) == 34959) {
            useReadTable.append(obj->isA());
          }
          obj->restoreGuts(file);
        } else {
          RWTHROW(RWInternalErr(RWMessage(RWTOOL_NOCREATE, val2, val2)));
        }
        file >> ct;
      } else {
        file.clear(file.rdstate() | 2);
        return;
      }
    } else {
      file.clear(file.rdstate() | 2);
      return;
    }
  }
}

void RWCollectable::tryRecursiveRestore(RWFile& file, RWCollectable*& obj)
{
  unsigned short valTmp;
  RWUseReadTable useReadTable;
  int count;
  long here;
  if (useReadTable.firstUse()) {
    file.Read(here);
    if (file.Eof()) return;
    if (file.Error()) return;
    if (here != 34952) RWTHROW(RWExternalErr(RWMessage(RWTOOL_MAGIC, here, 34952)));
  }
  file.Read(valTmp);
  if (file.Eof() || file.Error()) return;
  if ((valTmp) == 65535) {
    file.Read(count);
    if (file.Eof() || file.Error()) return;
    if (count >= useReadTable.entries() || (obj && obj != (const void*)useReadTable(count))) {
      RWTHROW(RWInternalErr(RWMessage(RWTOOL_REF)));
    } else {
      obj = (RWCollectable*)(const void*)useReadTable(count);
    }
    if (obj == getRWNilCollectable()) obj = 0;
  } else {
    int i;
    RWStringID stringIDPtr;
    if ((valTmp) == 34959) {
      file >> stringIDPtr;
    } else if ((valTmp) == 34958) {
      file >> i;
      if (file.Eof() || file.Error()) return;
      if (i >= useReadTable.entries()) {
        RWTHROW(RWInternalErr(RWMessage(RWTOOL_REF)));
      } else {
        valTmp = (RWClassID)useReadTable(i);
      }
    }
    if ((valTmp) == 34959) {
      obj = rwCreateFromFactory(stringIDPtr);
    } else {
      obj = rwCreateFromFactory(valTmp);
    }
    if (obj) {
#line 567
      RWPRECONDITION(obj!=(getRWNilCollectable()));
      useReadTable.append(obj);
      if ((valTmp) == 34959) {
        useReadTable.append(obj->isA());
      }
      obj->restoreGuts(file);
    } else {
      RWTHROW(RWInternalErr(RWMessage(RWTOOL_NOCREATE, valTmp, valTmp)));
    }
  }
}

RWvostream& operator<<(RWvostream& strm, const RWCollectable* a)
{
  if (a) {
    a->recursiveSaveOn(strm);
  } else {
    getRWNilCollectable()->recursiveSaveOn(strm);
  }
  return strm;
}

RWFile& operator<<(RWFile& file, const RWCollectable* a)
{
  if (a) {
    a->recursiveSaveOn(file);
  } else {
    getRWNilCollectable()->recursiveSaveOn(file);
  }
  return file;
}

void RWCollectable::restoreGuts(RWFile& file)
{
}

void RWCollectable::restoreGuts(RWvistream& strm)
{
}

void RWCollectable::saveGuts(RWFile& file) const
{
}

void RWCollectable::saveGuts(RWvostream& strm) const
{
}
