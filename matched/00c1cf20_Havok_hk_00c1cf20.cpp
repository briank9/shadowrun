// FUNCTION: 00c1cf20
// NAME: Havok::hk_00c1cf20
// SIZE: 1775
// COMPILER: RTM
// FLAGS: /O2 /Gy

extern unsigned char g_hkSchemaStride_01166704[];

namespace Havok {
int hk_00c1cf20(unsigned int param_1, int param_2, int param_3, int param_4, float* param_5) {
    (void)param_1;
    int bA = ((unsigned int)*(unsigned short*)(param_2 + 4)) * 0x80 + param_3;
    int bB = ((unsigned int)*(unsigned short*)(param_2 + 6)) * 0x80 + param_3;
    int count = 0;
    int idx1 = 1;
    int idx2 = 2;
    float* p = (float*)(param_2 + 0x10);
    for (;;) {
        unsigned char op = *(unsigned char*)p;
        switch (op) {
        case 0:
        case 1:
        case 0x13:
        case 0x14:
            return count;
        case 2:
            p = (float*)((char*)p + *(int*)(p + 1));
            break;
        case 3:
        case 7:
        case 8:
        case 9:
        case 0x0b:
        case 0x0c:
        case 0x0d:
        case 0x0e:
        case 0x15:
        case 0x16:
            do {
                p = (float*)((char*)p + g_hkSchemaStride_01166704[*(unsigned char*)p]);
            } while (*(unsigned char*)p == op);
            break;
        case 5:
            if (param_4 < idx1) return count;
            ++count; ++idx2; ++idx1;
            *param_5++ =
                p[1] * (*(float*)(bA + 0x14) - *(float*)(bB + 0x14)) +
                *(float*)(bB + 0x24) * p[9] + *(float*)(bA + 0x24) * p[5] +
                (*(float*)(bA + 0x10) - *(float*)(bB + 0x10)) * p[0] +
                *(float*)(bB + 0x20) * p[8] + *(float*)(bA + 0x20) * p[4] +
                p[2] * (*(float*)(bA + 0x18) - *(float*)(bB + 0x18)) +
                *(float*)(bB + 0x28) * p[10] + *(float*)(bA + 0x28) * p[6];
            p += 0x0c;
            break;
        case 6:
            if (param_4 < idx1) return count;
            ++count; ++idx2; ++idx1;
            *param_5++ =
                p[1] * (*(float*)(bA + 0x14) - *(float*)(bB + 0x14)) +
                *(float*)(bB + 0x24) * p[9] + *(float*)(bA + 0x24) * p[5] +
                (*(float*)(bA + 0x10) - *(float*)(bB + 0x10)) * p[0] +
                *(float*)(bB + 0x20) * p[8] + *(float*)(bA + 0x20) * p[4] +
                p[2] * (*(float*)(bA + 0x18) - *(float*)(bB + 0x18)) +
                *(float*)(bB + 0x28) * p[10] + *(float*)(bA + 0x28) * p[6];
            p += 0x10;
            break;
        case 0x0f:
        case 0x10: {
            if (param_4 < idx1) return count;
            ++count; ++idx2; ++idx1;
            float v =
                p[0] * (*(float*)(bA + 0x10) - *(float*)(bB + 0x10)) +
                *(float*)(bB + 0x20) * p[8] + *(float*)(bA + 0x20) * p[4] +
                p[1] * (*(float*)(bA + 0x14) - *(float*)(bB + 0x14)) +
                *(float*)(bB + 0x24) * p[9] + *(float*)(bA + 0x24) * p[5] +
                p[2] * (*(float*)(bA + 0x18) - *(float*)(bB + 0x18)) +
                *(float*)(bB + 0x28) * p[10] + *(float*)(bA + 0x28) * p[6];
            *param_5++ = (v <= 0.0f) ? v : 0.0f;
            p += 0x0c;
            break;
        }
        case 0x11:
        case 0x12: {
            if (param_4 < idx2) return count;
            count += 2; idx2 += 2; idx1 += 2;
            float v0 =
                p[1] * (*(float*)(bA + 0x14) - *(float*)(bB + 0x14)) +
                *(float*)(bB + 0x24) * p[9] + *(float*)(bA + 0x24) * p[5] +
                p[0] * (*(float*)(bA + 0x10) - *(float*)(bB + 0x10)) +
                *(float*)(bB + 0x20) * p[8] + *(float*)(bA + 0x20) * p[4] +
                p[2] * (*(float*)(bA + 0x18) - *(float*)(bB + 0x18)) +
                *(float*)(bB + 0x28) * p[10] + *(float*)(bA + 0x28) * p[6];
            param_5[0] = (0.0f < v0) ? 0.0f : v0;
            float v1 =
                p[0x0d] * (*(float*)(bA + 0x14) - *(float*)(bB + 0x14)) +
                *(float*)(bB + 0x24) * p[0x15] + *(float*)(bA + 0x24) * p[0x11] +
                p[0x0c] * (*(float*)(bA + 0x10) - *(float*)(bB + 0x10)) +
                *(float*)(bB + 0x20) * p[0x14] + p[0x10] * *(float*)(bA + 0x20) +
                p[0x0e] * (*(float*)(bA + 0x18) - *(float*)(bB + 0x18)) +
                *(float*)(bB + 0x28) * p[0x16] + *(float*)(bA + 0x28) * p[0x12];
            param_5[1] = (v1 <= 0.0f) ? v1 : 0.0f;
            param_5 += 2;
            p += 0x1c;
            break;
        }
        }
    }
}
}
