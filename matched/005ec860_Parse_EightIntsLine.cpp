// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Reads a link between AI map nodes from text.
// NAME: gaia::AIMap::NodeLink::ReadText
#define _SECURE_SCL 0
#include <vector>
#include <stdio.h>

struct Lines { int pad[2]; wchar_t** lines; };

struct EightInts {
    int a;
    float f;
    std::vector<int> v;
    bool Parse(Lines* src, int* idx);
};

// FUNCTION: 005ec860
bool EightInts::Parse(Lines* src, int* idx)
{
    int i = (*idx)++;
    int vals[6];
    vals[0] = -1; vals[1] = -1; vals[2] = -1; vals[3] = -1; vals[4] = -1; vals[5] = -1;
    swscanf_s(src->lines[i], L"%d %f %d %d %d %d %d %d", &a, &f,
              &vals[0], &vals[1], &vals[2], &vals[3], &vals[4], &vals[5]);
    for (unsigned k = 0; k < 6; k++) {
        int x = vals[k];
        if (x != -1)
            v.push_back(x);
    }
    return true;
}
