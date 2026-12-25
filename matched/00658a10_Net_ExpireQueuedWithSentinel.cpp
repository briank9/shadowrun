// STATUS: MATCH
// DOES: [Network] Throws away all recorded changes: hands the value for unset on as the limit.
struct NetQueueSentinel {
    int a;
    unsigned int b;
};
void __stdcall Net_ExpireQueuedItems(NetQueueSentinel* s);
// FUNCTION: 00658a10
void Net_ExpireQueuedWithSentinel()
{
    NetQueueSentinel s;
    s.a = 0;
    s.b = 0x80000000;
    Net_ExpireQueuedItems(&s);
}
