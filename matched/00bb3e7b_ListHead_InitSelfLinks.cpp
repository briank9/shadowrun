// STATUS: MATCH
// DOES: [Core] Writes the argument to the place given by the argument and stores the argument at +0x04 of the argument; used by Font_CacheLookupOrCreate and 2 more functions.
struct ListHead {
    ListHead* next;
    ListHead* prev;
};

// FUNCTION: 00bb3e7b
void __stdcall ListHead_InitSelfLinks(ListHead* self)
{
    self->next = self;
    self->prev = self;
}
