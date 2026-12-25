// STATUS: MATCH
// DOES: [Text] Copies a pointer to shared data and the value after it to a given address, unless that is null, and counts one more user of the data (thread safe).
// stdcall: copies a refcounted string handle (data at +0, aux at +4) from in to out; AddRef(data - 4) when non-null.
// (twin of 0052ceb0)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
struct RStr { char* data; int aux; };

// FUNCTION: 00589580
void __stdcall CopyRStr(RStr* out, RStr* in) {
    if (out) {
        char* s = in->data;
        out->data = s;
        if (s) InterlockedIncrement((long*)(s - 4));
        out->aux = in->aux;
    }
}
