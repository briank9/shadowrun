// STATUS: MATCH
int* __cdecl w_timeGetTime(void* out);

struct Timer {
    char pad_0[0x38];
    int startMs;
    int GetElapsedMs();
};

// FUNCTION: 00658760
int Timer::GetElapsedMs()
{
    int buf[2];
    int* p = w_timeGetTime(buf);
    return *p - this->startMs;
}
