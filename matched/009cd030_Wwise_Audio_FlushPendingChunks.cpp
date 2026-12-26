// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009cd030
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Lets a paused voice go on: tells all processing steps; a voice in another state only gets its volumes worked out and reports an error (name guessed).
// NAME: Wwise::Voice_Resume

extern void __cdecl Cmd_QueueAndSignal(unsigned int in_uCode);

struct ChunkA {
    int FlushA();
};

struct ChunkB {
    int FlushB();
};

struct ChunkSlot {
    ChunkA* pA00;
    ChunkB* pB04;
    ChunkB* pB08;
    ChunkB* pB0c;
    ChunkB* pB10;
    unsigned int uFlags14;
};

struct AudioFlusher {
    unsigned char pad00[0x04];
    int m_state04;
    unsigned char pad08[0x04];
    ChunkSlot m_slots[2];
    ChunkB* m_pExtra3c;

    void CombineSlotResults();
    int Audio_FlushPendingChunks();
};

int AudioFlusher::Audio_FlushPendingChunks() {
    int eRes = 1;
    int eLast = 1;
    if (m_state04 != 0) {
        if (m_state04 != 2) {
            CombineSlotResults();
            Cmd_QueueAndSignal(0x3f7);
        }
        return 1;
    }

    for (int i = 0; i < 2; ++i) {
        ChunkSlot slot = m_slots[i];
        if (slot.pA00 && (slot.uFlags14 & 1)) {
            eLast = slot.pA00->FlushA();
            if (eLast != 1) {
                eRes = eLast;
            }
            if (slot.pB04) {
                eLast = slot.pB04->FlushB();
            }
            if (eLast != 1) {
                eRes = eLast;
            }
            if (slot.pB08) {
                eLast = slot.pB08->FlushB();
            }
            if (eLast != 1) {
                eRes = eLast;
            }
            if (slot.pB0c) {
                eLast = slot.pB0c->FlushB();
            }
            if (eLast != 1) {
                eRes = eLast;
            }
            if (slot.pB10) {
                eLast = slot.pB10->FlushB();
            }
            if (eLast != 1) {
                eRes = eLast;
            }
        }
    }

    if (m_pExtra3c) {
        eLast = m_pExtra3c->FlushB();
    }
    if (eLast != 1) {
        eRes = eLast;
    }

    m_state04 = 1;
    return eRes;
}
