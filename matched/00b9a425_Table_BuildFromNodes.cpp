// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Puts the texts of a text table into the data of one loaded element, class by class.
// NAME: XuiStringTable_ApplyToNode
extern const wchar_t g_fmtStr[];                       // 0xf10e58

struct WStrBuf {
  wchar_t* data;
  int cap;
  int len;
  void Truncate(int n);                                // 0xb99c03
};

void __cdecl Wrap_WStringAppendByte(WStrBuf* buf, const wchar_t* fmt, ...);   // 0xb86eff

struct Entry { char pad[0x10]; int name; char pad2[0x20]; };
struct NodeInfo { int a; int b; int next; int rest[5]; };
struct NodeList { int first; };

int __stdcall Class_LookupFieldIfNonNull(int node);                          // 0xb7acff
void __stdcall Handle_GetPairFields(int n, Entry** data, unsigned* count);  // 0xb75776
void __stdcall Util_CopyBlob32(int n, NodeInfo* out);                       // 0xb754b7
void __stdcall Table_InsertParsedEntry(NodeList* list, Entry* e, int idx);  // 0xb99d8d

struct Table {
  int Sorted_FindStringIndex(const wchar_t* s, int* idx);                   // 0xb999bf
  void BuildFromNodes(NodeList* list, WStrBuf* str);
};

// FUNCTION: 00b9a425
void Table::BuildFromNodes(NodeList* list, WStrBuf* str) {
  int node = list->first;
  do {
    int n = Class_LookupFieldIfNonNull(node);
    if (n == 0)
      return;
    Entry* data;
    unsigned count;
    Handle_GetPairFields(n, &data, &count);
    for (unsigned i = 0; i < count; i++) {
      int oldLen = str->len;
      Wrap_WStringAppendByte(str, g_fmtStr, data[i].name);
      const wchar_t* s = str->data;
      int idx;
      int r = Sorted_FindStringIndex(s, &idx);
      if (idx != -1)
        Table_InsertParsedEntry(list, &data[i], r);
      str->Truncate(oldLen);
    }
    NodeInfo info;
    Util_CopyBlob32(n, &info);
    node = info.next;
  } while (node != 0);
}
