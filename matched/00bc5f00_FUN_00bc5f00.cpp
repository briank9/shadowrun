// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] If the argument is not zero, stores the value at +0x08 of the object at -0x10 of the argument and stores the argument minus 16 at +0x08.
// free-list push: node = p - 0x10; node->next = head; head = node
struct FreeList { char pad_0[8]; void* head; void Push(void* p); };
// FUNCTION: 00bc5f00
void FreeList::Push(void* p) { if (p) { void** n = (void**)((char*)p - 0x10); *n = head; head = n; } }
