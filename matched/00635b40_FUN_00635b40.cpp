// STATUS: MATCH
// DOES: [Network] Adds a value to the end of a linked list; only passes it on by address.
// NAME: NetList_Add_00635b40
void __stdcall G_635a30(void* p);
// FUNCTION: 00635b40
void __stdcall FUN_00635b40(int x) {
    G_635a30(&x);
}
