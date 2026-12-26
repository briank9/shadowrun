// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Text] Adds a formatted text with a variable number of values to a text buffer.
// NAME: XuiStringBuffer_AppendFormat
// FUNCTION: 00b86eff
struct WString {
    void AppendFormat(const void* fmt, const unsigned char* arg);
};
void Wrap_WStringAppendByte(WString* ws, const void* fmt, unsigned char b)
{
    ws->AppendFormat(fmt, &b);
}
