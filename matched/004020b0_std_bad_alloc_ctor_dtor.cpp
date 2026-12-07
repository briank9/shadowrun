// STATUS: MATCH
extern char std_bad_alloc_vftable;
extern void* g_free_tag_11e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag);

namespace std {
class exception {
public:
    __declspec(dllimport) ~exception();
};

class bad_alloc : public exception {
public:
    bad_alloc* ctor_dtor(unsigned char flags);
};
}

// FUNCTION: 004020b0
std::bad_alloc* std::bad_alloc::ctor_dtor(unsigned char flags)
{
    *(void**)this = (void*)&std_bad_alloc_vftable;
    ((exception*)this)->~exception();
    if ((flags & 1) != 0) {
        Mem_FreeOrRelease(this, g_free_tag_11e86d8);
    }
    return this;
}
