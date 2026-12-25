// STATUS: MATCH
// NAME: CustomMemory::DeletingDestructor
// DOES: [Memory] Destroys the memory object of the physics engine and frees it if asked to; virtual function 0 of CustomMemory.
extern void (__cdecl* g_free_60acf0)(void*);
struct CustomMemory {
    void cleanup();
    void* vf00(unsigned int flags);
};

// FUNCTION: 0060acf0
void* CustomMemory::vf00(unsigned int flags)
{
    cleanup();
    if (flags & 1)
        g_free_60acf0(this);
    return this;
}
