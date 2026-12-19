// FUNCTION: 004bcc20
struct Item_4bcc20 {
  int pad0;
  unsigned int f4;
  unsigned int f8;
  int pad_c[4];
  int f1c;
};
bool FUN_004bcc20(const Item_4bcc20* a, const Item_4bcc20* b) {
  int ga = a->f1c >> 24;
  int gb = b->f1c >> 24;
  if (ga != gb) {
    return (a->f1c >> 24) > (b->f1c >> 24);
  }
  if (a->f4 != b->f4) {
    return a->f4 < b->f4;
  }
  return a->f8 < b->f8;
}
