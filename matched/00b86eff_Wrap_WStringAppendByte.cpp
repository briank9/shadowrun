// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00b86eff
struct WString {
    void AppendFormat(const void* fmt, const unsigned char* arg);
};
void Wrap_WStringAppendByte(WString* ws, const void* fmt, unsigned char b)
{
    ws->AppendFormat(fmt, &b);
}
