// STATUS: 10.0% improved from 5.7% (no_cache: count > index with ternary size)
struct Entry { char pad_0[0x28]; bool flag; char pad_29[0x30 - 0x29]; };
struct Table {
  char pad_0[0x188];
  Entry* begin;
  Entry* end;
  void SetEntryFlagInverted(char value, int index);
};
// FUNCTION: 00922570
void Table::SetEntryFlagInverted(char value, int index) {
  Entry* b = begin;
  if ((b ? (end - b) : 0) > index) {
    begin[index].flag = (value == '\0');
  }
}
