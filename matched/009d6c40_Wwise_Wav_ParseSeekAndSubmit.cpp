// TARGET: 0x009d6c40
// FUNCTION: 0x009d6c40
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Wav_ParseSeekAndSubmit
// STATUS: MATCH (bitfield SinkPair + hoisted ba/spb locals)
// DOES: [Audio] Reads the header of a streamed compressed sound (ADPCM), prepares the decoder and works out where the sound and its loop begin and end.

struct WavFmt {
    unsigned short pad00;        // 0x00 (+0x24)
    unsigned short extra;        // 0x02 (+0x26)
    unsigned int sampleRate;     // 0x04 (+0x28)
    unsigned int avgBytes;       // 0x08 (+0x2c)
    unsigned short blockAlign;   // 0x0c (+0x30)
    unsigned short bitsPerSample;// 0x0e (+0x32)
    unsigned short cbSize;       // 0x10 (+0x34)
    unsigned short samplesPerBlk;// 0x12 (+0x36)
};

struct StreamParams {
    float durationMs;    // 0x00 (+0x38)
    unsigned int loopBeg;// 0x04 (+0x3c)
    unsigned int loopEnd;// 0x08 (+0x40)
    unsigned int pad0c;  // 0x0c (+0x44)
    unsigned char flag;  // 0x10 (+0x48)
};

struct StreamIface {
    virtual void v0();
    virtual void v4();
    virtual void GetParams(StreamParams* out);  // 0x08
    virtual void SetParams(const StreamParams*);// 0x0c
};

struct SinkPair {
    unsigned int a;
    union {
        unsigned int b;
        struct {
            unsigned int ch : 4;
            unsigned int rsv : 4;
            unsigned int f8 : 2;
            unsigned int blk : 5;
        };
    };
};

struct SinkObj {
    unsigned char pad00[0xb0];
    unsigned char flagB0; // 0xb0
    void SetPair20(const SinkPair* p); // 0x9bbbe0
};

struct SubParser {
    bool ParseHeader(WavFmt* fmt); // 0x9d8c20
};

int Wav_ParseRiffChunks(
    int a0, int a1, WavFmt* fmt, int fmtSize,
    int* out14, int* out1c, unsigned int* outLoopStart, unsigned int* outLoopEnd,
    unsigned int* outDataSize, unsigned int* outDataOffset, int zero); // 0x9d82f0

void Cmd_QueueAndSignal(unsigned int err); // 0x98e790

struct CodecObj {
    unsigned char pad00[0x0c];
    SinkObj* sink;            // 0x0c
    unsigned char pad10[0x04];
    int f14;                  // 0x14
    unsigned char pad18[0x04];
    int f1c;                  // 0x1c
    unsigned char pad20[0x04];
    StreamIface* stream;      // 0x24
    unsigned int dataSize;    // 0x28
    unsigned int dataOffset;  // 0x2c
    int f30;                  // 0x30
    unsigned char pad34[0x04];
    int f38;                  // 0x38
    unsigned char pad3c[0x0c];
    unsigned int loopByteBeg; // 0x48
    unsigned int loopByteEnd; // 0x4c
    unsigned char pad50[0x04];
    unsigned short spb;       // 0x54
    unsigned short blockAlign;// 0x56
    SubParser subParser;      // 0x58

    int ParseSeekAndSubmit(short loopMode);
};

static const float kThousand = 1000.0f;

int CodecObj::ParseSeekAndSubmit(short loopMode) {
    unsigned int loopStart, loopEnd;
    WavFmt fmt;
    int res = Wav_ParseRiffChunks(
        f30, f38, &fmt, 0x14, &f14, &f1c,
        &loopStart, &loopEnd, &dataSize, &dataOffset, 0);
    if (res != 1) {
        Cmd_QueueAndSignal(0x3f4);
        return res;
    }
    if (!subParser.ParseHeader(&fmt)) {
        Cmd_QueueAndSignal(0x3f4);
        return 7;
    }
    unsigned int start = dataOffset;
    unsigned int end = dataSize + start;
    if (loopMode == 1 || loopEnd == 0) {
        loopByteBeg = start;
        loopByteEnd = end;
    } else {
        unsigned int ba = fmt.blockAlign;
        unsigned int spbTmp = fmt.samplesPerBlk;
        loopByteBeg = (loopStart / spbTmp) * ba + start;
        loopByteEnd = ((loopEnd + 1) / spbTmp) * ba + start;
        if (loopEnd < loopStart || loopByteBeg > end || loopByteEnd > end) {
            Cmd_QueueAndSignal(0x3f4);
            return 7;
        }
    }
    StreamParams sp;
    stream->GetParams(&sp);
    sp.durationMs = ((float)fmt.sampleRate * (float)fmt.blockAlign) / ((float)fmt.samplesPerBlk * kThousand);
    if (loopMode == 0 || loopMode > 1) {
        sp.loopBeg = loopByteBeg;
        sp.loopEnd = loopByteEnd;
    }
    sp.flag = sink->flagB0;
    stream->SetParams(&sp);
    SinkPair pair;
    pair.a = fmt.sampleRate;
    pair.b = 0;
    pair.ch = fmt.extra;
    pair.f8 = 1;
    pair.blk = fmt.extra * 2;
    sink->SetPair20(&pair);
    spb = fmt.samplesPerBlk;
    blockAlign = fmt.blockAlign;
    return 1;
}
