// STATUS: 95.7% jne/je land 2 bytes past the eax copy: original keeps r in edi and returns it via mov eax,edi on the early path
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* addend);
void __stdcall SafeFree_Object(void* p);
void __stdcall Dtor_Helper(void* p);

struct RefObj {
  int pad_0;
  long refcount;
  __declspec(noinline) void DtorReleaseRefsCS();
};

// FUNCTION: 00bab48d
__declspec(noinline) long __stdcall Obj_ReleaseRefCountFree(RefObj* p)
{
  long r = InterlockedDecrement(&p->refcount);
  if (r == 0) {
    if (p != 0) {
      p->DtorReleaseRefsCS();
      SafeFree_Object(p);
    }
  }
  return r;
}

__declspec(noinline) void RefObj::DtorReleaseRefsCS()
{
  Dtor_Helper(this);
}
