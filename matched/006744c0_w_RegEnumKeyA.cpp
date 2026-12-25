// STATUS: MATCH
// DOES: [Files] Gets the name of the next key below a registry key; returns the error number, or 0x103 when there is no more.
// FLAGS: /O2 /Gy
// FILLER: _ReadWriteBarrier() makes no code; it keeps the order of the member loads.
// FUNCTION: 006744c0
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" __declspec(dllimport) long __stdcall RegEnumKeyA(void* hKey, unsigned idx, char* name, unsigned cch);
struct Key { void* h; operator void*() const { return h; } };
struct E { Key* key; unsigned index, count; char* name; unsigned cch; long result; long Next(); };
long E::Next() { if (long e = result) return e; unsigned i = index; if (count == i) return 0x103; unsigned c = cch;  _ReadWriteBarrier(); void* h = key->h;  _ReadWriteBarrier(); long q = RegEnumKeyA(h, i, name, c); index++; return result = q; } // FILLER: see the header
