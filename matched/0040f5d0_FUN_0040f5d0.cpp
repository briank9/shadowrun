// STATUS: MATCH (automatch: twin of 004cd9d0)
// DOES: [Core] Deleting destructor of a class with nothing to clean up: sets the vtable, clears the global pointer to the object and frees the memory of the object if asked to.
extern int g_network_free_tag;
extern int g_network_count;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();

namespace Adept {
struct Network {
    virtual ~Network() throw();
    static void operator delete(void* p)
    {
        Mem_FreeOrRelease(p, g_network_free_tag);
    }
};
}

// FUNCTION: 0040f5d0
Adept::Network::~Network() throw()
{
    g_network_count = 0;
}
