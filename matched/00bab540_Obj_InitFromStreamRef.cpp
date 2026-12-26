// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [Rendering] Fills an entry of the texture cache for a picture file: name, hash, texture and description.
// NAME: XuiTextureCacheEntry_InitName
struct Stream {
    virtual long __stdcall QueryInterface(void*, void**);
    virtual unsigned __stdcall AddRef();
};
struct Params { unsigned fields[7]; };
struct Obj {
    int header, id, enabled;
    Params params;
    Stream* stream;
    int reserved[3], flags;
    int Init(int context, int id, Stream* stream, const Params* params, int flags);
};
int __stdcall Initialize(Obj*, int);

// FUNCTION: 00bab540
int Obj::Init(int context, int newId, Stream* src, const Params* config, int options)
{
    int result = Initialize(this, context);
    if (result < 0)
        return result;
    id = newId;
    stream = src;
    stream->AddRef();
    flags = options;
    enabled = 1;
    params = *config;
    return 0;
}
