// STATUS: 50.0% original keeps its stack arg in edi (push edi; mov edi,[esp+8]; call; pop edi) around a call; ours passes it as a push
// FLAGS: /O1 /Gy
// Wrap_InsertSortedRecord: __stdcall one arg; forwards to Table_InsertSortedRecordList(arg, 0).
void __stdcall Table_InsertSortedRecordList(int, int);

// FUNCTION: 00bb7593
void __stdcall Wrap_InsertSortedRecord(int param_1) {
  Table_InsertSortedRecordList(param_1, 0);
}
