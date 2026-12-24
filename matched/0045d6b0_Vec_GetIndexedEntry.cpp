// STATUS: MATCH
// DOES: [Menus] Gives a row of the credits list its two texts.
// NAME: CXUICreditsList::OnGetItemText
struct Entry {
  int first, second;
};
struct Request {
  int row, column;
  int field8;
  int value;
};

struct Table {
  char pad[0xc];
  Entry* volatile first;
  Entry* last;
  int Count() const {
    Entry* begin = first;
    return !begin ? 0 : (int)(last - begin);
  }
  int Vec_GetIndexedEntry(Request* request, int* success);
};

// FUNCTION: 0045d6b0
int Table::Vec_GetIndexedEntry(Request* request, int* success) {
  int count = Count();
  int row = request->row;
  if (row < count) {
    int column = request->column;
    if (column <= 1) {
      Entry& item = first[row];
      int* value = column == 0 ? &item.first : &item.second;
      request->value = *value;
      *success = 1;
      return 0;
    }
  }
  *success = 0;
  return 1;
}
