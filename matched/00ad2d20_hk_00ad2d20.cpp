// STATUS: 18.3% 548B vs 612B switch layout and reg alloc diff
// FUNCTION: 00ad2d20
// FLAGS: /O2 /Gy /EHs-c-
struct AD2D_Stats {
    int total;
    int jacobians;
    int rows;
    int bodies;
    unsigned short* data;
    int size;
};

void __cdecl hk_00ad2d20(unsigned short* data, int size, AD2D_Stats* out) {
    out->data = data;
    out->size = size;
    out->total = 0;
    out->rows = 0;
    out->bodies = 0;
    out->jacobians = 0x10;

    if (*data == 0x16) {
        int n = data[2];
        int j = ((n & 1) + 3) * 0x30 + (n >> 1) * 0x70;
        out->jacobians = j;
        int t = j + 0x20;
        out->total = t;
        out->rows = n + 2;
        out->bodies = n + 3;
        if (n >= 2) {
            out->bodies = n + 4;
            out->rows = n + 3;
            out->jacobians = t;
        }
        return;
    }

    unsigned short* end = (unsigned short*)((char*)data + size);
    while (data < end) {
        unsigned int op = *data;
        if (op == 0) {
            data = (unsigned short*)(((unsigned int)data + 15) & ~15u);
            op = *data;
            if (op > 0x1a) continue;
        }
        switch (op) {
        case 1:
            out->jacobians += 0x90; out->rows += 3; out->bodies += 3; data += 1; break;
        case 2:
            out->jacobians += 0x30; out->rows += 1; out->bodies += 1; data += 4; break;
        case 3:
            out->jacobians += 0x30; out->rows += 1; out->bodies += 1; data += 2; break;
        case 4:
            out->jacobians += 0x40; out->rows += 1; out->bodies += 1; data += 6; break;
        case 5:
            out->jacobians += 0x40; out->rows += 1; out->bodies += 2; data += 4; break;
        case 6:
            out->jacobians += 0x50; out->rows += 1; out->bodies += 3; data += 8; break;
        case 7:
            out->jacobians += 0x60; out->rows += 2; out->bodies += 2; data += 2; break;
        case 8: {
            int k = *((unsigned char*)data + 3);
            out->rows += k; out->bodies += k; out->jacobians += k * 0x30; data += 2; break;
        }
        case 9:
            out->jacobians += 0x30; out->rows += 1; out->bodies += 1; data += 8; break;
        case 10:
            out->jacobians += 0x30; out->rows += 1; out->bodies += 1; data += 10; break;
        case 11: {
            int k = *(unsigned char*)(data + 2);
            out->rows += k; out->jacobians += k * 0x30; out->bodies += k * 2; data += 6; break;
        }
        case 12:
            out->jacobians += 0x40; out->rows += 1; out->bodies += 3; data += 10; break;
        case 13:
            out->jacobians += 0xc0; out->rows += 3; out->bodies += 9; data += 0x28; break;
        case 14:
            out->jacobians += 0x40; out->rows += 1; out->bodies += 1; data += 0x20; break;
        case 15:
            data += 0x48; break;
        case 16:
            data += 0x38; break;
        case 17:
            data += 0x18; break;
        default:
            return;
        }
    }
}
