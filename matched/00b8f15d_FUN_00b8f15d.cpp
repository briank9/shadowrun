// STATUS: 100.0% MATCH (int return with /O1 /Gy emits shl eax,2 and xor eax,eax; inc eax)
// FLAGS: /O1 /Gy
// DOES: [Containers] Removes a number of entries (4 bytes each) from a list; 0 when the range does not exist.
// NAME: XuiDwordArray_EraseRange_00b8f15d
extern "C" void* memmove(void*, const void*, unsigned int);
struct IntArr {
  int* data;
  int size;
  int Remove(int pos, int cnt);
};

// FUNCTION: 00b8f15d
int IntArr::Remove(int pos, int cnt) {
  if (pos < 0 || pos + cnt > size)
    return 0;
  memmove(data + pos, data + pos + cnt, (size - pos - cnt) * 4);
  size -= cnt;
  return 1;
}
