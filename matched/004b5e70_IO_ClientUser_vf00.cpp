// STATUS: MATCH
// DOES: [Files] Returns the interface that Source Depot asks for, when it is known.
// NAME: IO::ClientUser::QueryInterface
struct GUID { unsigned long d1; unsigned short d2, d3; unsigned char d4[8]; };
int __cdecl Guid_Equal(const GUID& a, const GUID& b);
extern const GUID IID_IUnknown_;
extern const GUID IID_A;
extern const GUID IID_B;
extern const GUID IID_C;

struct IUnk {
    virtual long __stdcall QueryInterface(const GUID& riid, void** ppv) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};
struct IB : IUnk {};
struct IC : IUnk {};

struct ClientUser : IUnk, IB, IC {
    long __stdcall QueryInterface(const GUID& riid, void** ppv);
};

// FUNCTION: 004b5e70
long __stdcall ClientUser::QueryInterface(const GUID& riid, void** ppv)
{
    if (Guid_Equal(riid, IID_IUnknown_) || Guid_Equal(riid, IID_A))
        *ppv = static_cast<IUnk*>(this);
    else if (Guid_Equal(riid, IID_B))
        *ppv = (char*)this + 4;
    else if (Guid_Equal(riid, IID_C))
        *ppv = (char*)this + 8;
    else {
        *ppv = 0;
        return 0x80004002;
    }
    ((IUnk*)*ppv)->AddRef();
    return 0;
}
