// STATUS: MATCH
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
