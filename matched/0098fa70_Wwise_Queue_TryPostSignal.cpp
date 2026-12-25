// STATUS: MATCH (cl 13.10)
// DOES: [Audio] Wwise: asks the sound thread to work off the waiting orders and wakes it.
// FUNCTION: 0x0098fa70
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
}

struct SignalMsg {
    unsigned short f0;
    unsigned short f2;
    char pad[0x38];
};

struct ChunkQueue {
    int pad0[3];
    int m_0c;
    int m_10;
    int m_14;
    int m_18;

    bool IsEmpty() const {
        return (m_0c == m_14 && m_10 == m_18);
    }
    int Append(void* pData, unsigned int uSize);
};

struct QueueObj {
    int m_pad00;
    char m_cs04[0x18];
    ChunkQueue m_sub1c;
    char m_pad38[0x44];
    int m_count7c;
    int m_pad80;
    int m_pad84;
    void* m_hEvent88;

    int Queue_TryPostSignal();
};

int QueueObj::Queue_TryPostSignal() {
    bool bSignaled = false;
    EnterCriticalSection(m_cs04);
    if (!m_sub1c.IsEmpty()) {
        SignalMsg msg;
        msg.f2 = 0;
        msg.f0 = 4;
        if (m_sub1c.Append(&msg, 4) == 1) {
            ++m_count7c;
            bSignaled = true;
        }
    }
    LeaveCriticalSection(m_cs04);
    if (bSignaled) {
        SetEvent(m_hEvent88);
    }
    return 1;
}
