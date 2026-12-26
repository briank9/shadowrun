// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Works out the welding information of every triangle of an extended mesh, so that bodies slide over the inner edges without bumps.
// NAME: hkExtendedMeshShape_computeWeldingInfo
void Buffer_ReallocWithCopy(void* arr, int cap, int elemSize);   // 0x00a4dbe0
short Collide_ComputeSixteenBitMask(unsigned key, int p);          // 0x00a71070

struct Entry {
  char pad_0[0x18];
  int count;      // +0x18
  char pad_1c[0x34 - 0x1c];
  int offset;     // +0x34
};

struct ShortArray {
  short* data; int size; int cap;
  __forceinline void reserve(int n) {
    if ((cap & 0x3fffffff) < n) Buffer_ReallocWithCopy(this, n, 2);
  }
  __forceinline void setSize(int n) {
    int c = cap & 0x3fffffff;
    if (c < n) {
      c = c * 2;
      if (n >= c) c = n;
      Buffer_ReallocWithCopy(this, c, 2);
    }
    size = n;
  }
};

struct Table {
  char pad_0[0x14];
  volatile bool built;          // +0x14
  char pad_15[0x30 - 0x15];
  int shift;           // +0x30
  Entry* entries;      // +0x34
  int numEntries;      // +0x38
  char pad_3c[0x4c - 0x3c];
  ShortArray index;    // +0x4c
  volatile bool flag;           // +0x58
  void Table_BuildPrefixIndex(int p, bool f);
};

// FUNCTION: 00a64120
void Table::Table_BuildPrefixIndex(int p, bool f)
{
  int total = 0;
  int i;
  for (i = 0; i < numEntries; i++) {
    entries[i].offset = total;
    total += entries[i].count;
  }
  index.reserve(total);
  index.setSize(total);
  int k = 0;
  for (i = 0; i < numEntries; i++) {
    for (int j = 0; j < entries[i].count; j++) {
      unsigned key = (i << (32 - shift)) | j;
      short* d = &index.data[k];
      *d = Collide_ComputeSixteenBitMask(key, p);
      k++;
    }
  }
  built = true;
  flag = f;
}
