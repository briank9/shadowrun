// TARGET: 0x00adf990
// FUNCTION: 0x00adf990
// COMPILER: RTM
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// NAME: Havok::hk_00adf990

struct Schema {
    const unsigned int* ops;
    int count;
};

struct Counts {
    int pad00;
    int bytes;   // 0x04
    int rows;    // 0x08
    int cols;    // 0x0c
};

void hk_00adf990(const Schema* s, Counts* out) {
    const unsigned int* p = s->ops;
    const unsigned int* end = p + s->count;
    while (p < end) {
        switch (*p) {
        case 0:
            return;
        case 3:
        case 4:
        case 5:
        case 0x18:
            p += 1;
            break;
        case 6:
        case 0x11:
        case 0x12:
            out->bytes += 0x30;
            out->rows += 1;
            out->cols += 1;
            p += 1;
            break;
        case 7:
        case 0xd:
            out->bytes += 0x90;
            out->rows += 3;
            out->cols += 3;
            p += 1;
            break;
        case 0xc:
            out->bytes += 0x60;
            out->rows += 2;
            out->cols += 2;
            p += 1;
            break;
        case 0xe:
            out->bytes += 0x40;
            out->rows += 1;
            out->cols += 3;
            p += 1;
            break;
        case 0xf:
            out->bytes += 0x50;
            out->rows += 1;
            out->cols += 3;
            p += 1;
            break;
        case 0x10:
            out->bytes += 0x40;
            out->rows += 1;
            out->cols += 1;
            p += 1;
            break;
        case 0x13:
            out->bytes += 0x30;
            out->rows += 1;
            out->cols += 1;
            p += 2;
            break;
        default:
            p += 1;
            break;
        }
    }
}
