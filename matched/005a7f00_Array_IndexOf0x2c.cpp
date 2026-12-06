// STATUS: 98.0% the out-pointer register: original uses eax after the InsertRange call, ours uses edx
// Array_IndexOf0x2c: index of an element in a 0x2c-stride array (begin at +4, end at +8), then inserts a range
struct Array44 {
  int pad_0;
  int begin;
  int end;
  void InsertRange(int pos, int count, int arg);
  void IndexOf0x2c(int* out, int pos, int arg);
};

// FUNCTION: 005a7f00
void Array44::IndexOf0x2c(int* out, int pos, int arg) {
  int idx;
  if (begin == 0) idx = 0;
  else if ((end - begin) / 0x2c == 0) idx = 0;
  else idx = (pos - begin) / 0x2c;
  InsertRange(pos, 1, arg);
  *out = idx * 0x2c + begin;
}
