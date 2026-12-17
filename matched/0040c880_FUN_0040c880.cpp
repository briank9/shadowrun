// STATUS: MATCH (automatch: twin of 004cd9d0)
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

// FUNCTION: 0040c880
Adept::Network::~Network() throw()
{
    g_network_count = 0;
}
