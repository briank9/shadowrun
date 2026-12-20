// TARGET: 0x00b20e50
// FUNCTION: 0x00b20e50
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// NAME: hk3AxisSweep::vf0E

struct Marker {
    unsigned short val;
    unsigned short idx;
};

struct Axis {
    Marker* markers;
    int count;
    int pad08;
    int pad0c;
};

struct Node16 {
    int pad00[3];
    unsigned int handle; // 0x0c
};

struct IntArray {
    unsigned int* data;
    int size;
    int cap;
};

extern "C" void Buffer_GrowDoubleCopy(IntArray* arr, int elemSize);

struct hk3AxisSweep {
    unsigned char pad00[0x60];
    float scale[3]; // 0x60
    int pad6c;
    Node16* nodes;  // 0x70
    int pad74[2];
    Axis axes[3];   // 0x7c (count at 0x80)

    void vf0E(const float* inPos, float* outPos, IntArray* out);
};

void hk3AxisSweep::vf0E(const float* inPos, float* outPos, IntArray* out) {
    float p[4] = { inPos[0], inPos[1], inPos[2], inPos[3] };
    unsigned int q[3];
    for (int i = 0; i < 3; ++i) {
        q[i] = (unsigned int)((int)(scale[i] * p[i] + 0.5f)) & 0xfffffffe;
        p[i] = (float)(int)q[i] / scale[i];
    }
    outPos[0] = p[0];
    outPos[1] = p[1];
    outPos[2] = p[2];
    outPos[3] = p[3];

    for (int axis = 0; axis < 3; ++axis) {
        unsigned int qv = q[axis];
        int end = axes[axis].count - 1;
        Marker* markers = axes[axis].markers;
        for (int j = 1; j < end; ++j) {
            unsigned int v = markers[j].val;
            if (v - 2 < 0xfffa) {
                int sum = (int)(qv + v);
                if (sum < 0) {
                    if (out->size == (out->cap & 0x3fffffff)) {
                        Buffer_GrowDoubleCopy(out, 4);
                    }
                    out->data[out->size++] = nodes[markers[j].idx].handle;
                }
            }
        }
    }
}
