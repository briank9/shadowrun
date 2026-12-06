// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// FUNCTION: 00b9fb3d
void __stdcall Buffer_AppendBytes(void* buf, const void* data, unsigned int n);
void __stdcall Buffer_AppendBool(void* buf, int v)
{
    bool b = (v != 0);
    Buffer_AppendBytes(buf, &b, 1);
}
