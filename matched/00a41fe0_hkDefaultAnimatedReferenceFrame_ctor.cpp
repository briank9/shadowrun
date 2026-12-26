// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Animation] Takes the walking movement and turning of the first bone out of an animation and stores it as a separate path; reports when the first or last frame stands badly.
#include <math.h>

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;

    __forceinline void operator=(const hkVector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
    }
    __forceinline void setZero4() {
        x = y = z = w = 0.0f;
    }
    __forceinline void setAll(float s) {
        x = s; y = s; z = s; w = s;
    }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        float cx = a.y * b.z - a.z * b.y;
        float cy = a.z * b.x - a.x * b.z;
        float cz = a.x * b.y - a.y * b.x;
        x = cx; y = cy; z = cz; w = 0.0f;
    }
    __forceinline float dot3(const hkVector4& a) const {
        return x * a.x + y * a.y + z * a.z;
    }
};

struct hkQuaternion {
    hkVector4 m_vec;
    void setMulInverse(const hkQuaternion&, const hkQuaternion&); // 0061c1d0
};

struct hkQsTransform {
    hkVector4 m_translation;
    hkQuaternion m_rotation;
    hkVector4 m_scale;
    __forceinline void operator=(const hkQsTransform& t) {
        m_translation = t.m_translation;
        m_rotation.m_vec = t.m_rotation.m_vec;
        m_scale = t.m_scale;
    }
};

extern const hkQsTransform g_identityTransform; // 01164260
void sampleQsTransforms(hkQsTransform&, float, const hkQsTransform*, int, float); // 00a42e70

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_threadMemorySlot; // 0195b754
struct hkThreadMemory {
    void* allocateChunk(int bytes, int memoryClass); // 00a49c70
};

struct hkOstream {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    void* m_writer;
    hkOstream& operator<<(const char*); // 00a4a3f0
    hkOstream& operator<<(float);       // 00a4a5c0
};
struct hkErrStream : hkOstream {
    hkErrStream(char*, int); // 00a4aa60
    ~hkErrStream();          // 00a4a860
};
struct hkError {
    virtual void vf00();
    virtual void vf01();
    virtual int message(int type, int id, const char* text, const char* file, int line);
};
extern hkError* g_hkErrorInstance; // 0195b8f4

#define WARN_ALIGNMENT(line, text) { \
    char buf[512]; \
    hkErrStream stream(buf, sizeof(buf)); \
    stream << text; \
    g_hkErrorInstance->message(1, 0xabba9245, buf, \
        ".\\motion\\default\\hkDefaultAnimatedReferenceFrame.cpp", line); \
}

struct hkReferencedObject {
    virtual ~hkReferencedObject();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkDefaultAnimatedReferenceFrame : hkReferencedObject {
    struct MotionExtractionOptions {
        const hkQsTransform* m_referenceFrameTransforms;
        int m_numReferenceFrameTransforms;
        float m_duration;
        int m_numSamples;
        bool m_allowUpDown, m_allowFrontBack, m_allowRightLeft, m_allowTurning;
        hkVector4 m_up, m_forward;
    };

    virtual ~hkDefaultAnimatedReferenceFrame();
    hkVector4 m_up, m_forward;
    float m_duration;
    hkVector4* m_referenceFrameSamples;
    int m_numSamples;

    // Only the projected vector is written. VC8 can reuse its components for both copies.
    static __declspec(noalias) void projectMotion(
        const MotionExtractionOptions&, const hkQsTransform&,
        const hkVector4& previous, hkVector4& projected); // 00a41d60
    hkDefaultAnimatedReferenceFrame(const MotionExtractionOptions& options);
};

// FUNCTION: 00a41fe0
hkDefaultAnimatedReferenceFrame::hkDefaultAnimatedReferenceFrame(const MotionExtractionOptions& options) {
    const int numSamples = options.m_numSamples == -1
        ? options.m_numReferenceFrameTransforms : options.m_numSamples;

    m_up = options.m_up;
    m_forward = options.m_forward;
    m_duration = options.m_duration;
    float dt = m_duration / (numSamples - 1);

    hkQsTransform start;
    start = options.m_referenceFrameTransforms[0];

    // The previous projection keeps the turning angle continuous between samples.
    hkVector4 previous;
    previous.setZero4();
    {
        hkVector4 projected;
        projectMotion(options, g_identityTransform, previous, projected);
        previous = projected;
    }

    if (options.m_allowTurning) {
        hkVector4 side;
        side.setCross(options.m_up, options.m_forward);
        float forwardOffset = fabsf(options.m_forward.dot3(previous));
        float sideOffset = fabsf(side.dot3(previous));
        if (forwardOffset > 0.01f || sideOffset > 0.01f) {
            WARN_ALIGNMENT(91, "Extracting turning motion on an animation works best when the start frame is vertically aligned with the origin.");
            WARN_ALIGNMENT(92, "Some misalignment (" << forwardOffset << ", " << sideOffset << ") found.");
            WARN_ALIGNMENT(93, "For best results, try moving the animation to the origin in the Create Animations filter.");
        }
    }

    m_numSamples = numSamples;
    hkThreadMemory* memory = static_cast<hkThreadMemory*>(TlsGetValue(g_threadMemorySlot));
    m_referenceFrameSamples = static_cast<hkVector4*>(memory->allocateChunk(numSamples * sizeof(hkVector4), 0x38));
    for (int i = 0; i < numSamples; ++i) {
        hkQsTransform current;
        sampleQsTransforms(current, i * dt, options.m_referenceFrameTransforms,
                           options.m_numReferenceFrameTransforms, options.m_duration);

        // Extract the translation and rotation relative to frame zero, ignoring scale.
        hkQsTransform relative;
        relative.m_rotation.setMulInverse(current.m_rotation, start.m_rotation);
        relative.m_translation.setSub4(current.m_translation, start.m_translation);
        relative.m_scale.setAll(1.0f);

        hkVector4 sample;
        projectMotion(options, relative, previous, sample);
        m_referenceFrameSamples[i] = sample;
        previous = sample;
    }
}
