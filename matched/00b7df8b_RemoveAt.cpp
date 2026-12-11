// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
struct Arr {
  unsigned long* data; int size;
  int RemoveAt(int i);
};
// FUNCTION: 00b7df8b
int Arr::RemoveAt(int i) {
  if (i < 0 || i >= size) return 0;
  if (i != size - 1)
    memmove(data + i, data + i + 1, (size - i - 1) * sizeof(unsigned long));
  size--;
  return 1;
}
