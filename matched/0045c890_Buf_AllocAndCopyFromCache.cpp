// STATUS: MATCH
// DOES: [Files] Copies a loaded menu file into the memory of its reader.
// NAME: CSRResourceReader::OnFileLoaded
extern void* g_heap;
extern void* __stdcall allocate(unsigned, void*);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
struct Buffer {
    char pad[0x14];
    void* data;
    unsigned position, size;
};
struct State { bool ready; Buffer* target; };
struct Cache { int pad[4]; void* data; int gap; unsigned size; };
struct Request { int pad[2]; Cache* cache; int gap; State* state; };
struct Ref { Request* value; void release(); };

// FUNCTION: 0045c890
int Buf_AllocAndCopyFromCache(Ref* ref) {
    State* state = ref->value->state;
    state->ready = true;
    Cache* source = ref->value->cache;
    state->target->data = allocate(source->size, g_heap);
    state->target->size = source->size;
    state->target->position = 0;
    Buffer* target = state->target;
    memcpy(target->data, source->data, target->size);
    ref->release();
    return 0;
}
