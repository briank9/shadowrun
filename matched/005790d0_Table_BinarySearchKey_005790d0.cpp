// STATUS: MATCH
// DOES: [Rendering] Finds a parameter that a shader needs for one kind of drawing pass, by its number.
// NAME: Elemental::Shader::FindPassParameter
struct Record {
  int key;
  int data[2];
};

struct Bucket {
  int count;
  int field4;
  Record* entries;
  int fieldC;
};

struct Table {
  char pad[0x44];
  Bucket* buckets;
  Record* Table_BinarySearchKey_005790d0(int index, int key);
};

// FUNCTION: 005790d0
Record* Table::Table_BinarySearchKey_005790d0(int index, int key) {
  Bucket& bucket = buckets[index];
  int low = 0;
  int high = bucket.count - 1;
  Record* records = bucket.entries;
  while (low <= high) {
    int mid = (high + low) / 2;
    int value = records[mid].key;
    if (key == value) return &records[mid];
    if (key < value)
      high = mid - 1;
    else
      low = mid + 1;
  }
  return 0;
}
