// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /Gz
// NAME: Table_ParsePackedRecords
// DOES: [HUD] Decodes one TrueType glyph outline, simple or compound, from big-endian font data into an outline of points for font drawing.
// NOTE: xMin reads its low byte as "(char)p[3] & 0xff", which gives the original byte insert order.
// FUNCTION: 00bb61c0
// Read simple and compound TrueType glyph outlines.
typedef unsigned char Byte;
typedef unsigned short Word;
struct Point { short x, y; Word flags, reserved; };
struct Vertex { int x, y; };
struct Outline {
    int field0, count, capacity;
    Vertex* points;
    Byte* flags;
    int field14;
};
struct Table {
    char pad0[0x17c];
    unsigned flags;
    Outline temp;
    Point* points;
    unsigned capacity;
};
struct Font { char pad0[0x130]; Table table; };
struct Context { Font* font; int pad4[2]; unsigned flags; };

void __stdcall Clear(Outline*);
int __stdcall LoadGlyph(Context*, int, Outline*);
int __stdcall Append(Outline*, Outline*, int, int);
void __stdcall Free(void*);
void* __stdcall Alloc(unsigned);
short __stdcall Bearing(Table*, int);
void __stdcall Adjust(Context*, Point*, int);
void __stdcall Process(Context*, Point*, int, const Byte*, int);
void __stdcall BuildOutline(Point*, const Byte*, int, Outline*);

#define BE16(p) (((p)[0] << 8) | (p)[1])
#define FIXED(p) ((short)((p)[0] << 8) | (p)[1])

int __stdcall Table_ParsePackedRecords(Context* ctx, int glyph, const Byte* p, int size, Outline* dst)
{
    int result = 0;
    Table* table = &ctx->font->table;
    short contours = (short)BE16(p);
    short xMin = (short)((p[2] << 8) | (Word)(short)(char)p[3] & 0xff);
    p += 10;
    if (contours == -1) {
        Word flags;
        do {
            int matrix = 0, scaled = 0;
            int xx = 1, yy = 1, xy = 1, yx = 1;
            flags = (Word)BE16(p);
            glyph = BE16(p + 2);
            p += 4;
            int dx, dy;
            if (flags & 1) {
                dx = BE16(p);
                dy = BE16(p + 2);
                p += 4;
            } else {
                dx = *p++;
                dy = *p++;
            }
            if (flags & 2) {
                if (flags & 1) {
                    dx = (short)dx;
                    dy = (short)dy;
                } else {
                    dx = (signed char)dx;
                    dy = (signed char)dy;
                }
            }
            dx <<= 4;
            dy <<= 4;
            if (flags & 0xc8) {
                scaled = 1;
                xx = yy = FIXED(p);
                p += 2;
            }
            if (flags & 0xc0) {
                yy = FIXED(p);
                p += 2;
            }
            if (flags & 0x80) {
                matrix = 1;
                xy = yy;
                yx = FIXED(p);
                p += 2;
                yy = FIXED(p);
                p += 2;
            }

            int i = 0;
            Clear(&table->temp);
            result = LoadGlyph(ctx, glyph, &table->temp);
            if (result < 0) goto done;
            for (; i < table->temp.count; ++i) {
                int x = table->temp.points[i].x;
                int y = table->temp.points[i].y;
                if (matrix) {
                    int tx = (x*xx + y*yx) >> 14;
                    y = (x*xy + y*yy) >> 14;
                    x = tx;
                } else if (scaled) {
                    x = (x*xx) >> 14;
                    y = (y*yy) >> 14;
                }
                table->temp.points[i].x = x + dx;
                table->temp.points[i].y = y - dy;
            }
            result = Append(dst, &table->temp, 0, 0);
            if (result < 0) goto done;
        } while (flags & 0x20);
    } else {
        int offset = 0;
        const Byte* ends = p;
        p += contours * 2;
        Word n16 = (Word)(BE16(p - 2) + 1);
        int count = n16;
        p += 2 + BE16(p);
        if (table->capacity < count * sizeof(Point)) {
            unsigned bytes = ((n16 >> 6) + 1) << 9;
            if (table->points) Free(table->points);
            table->points = (Point*)Alloc(bytes);
            if (!table->points) {
                result = -8;
                goto done;
            }
            table->capacity = bytes;
        }
        Point* pts = table->points;
        int i = 0;
        while (i < count) {
            int f = *p++;
            pts[i++].flags = f;
            if (f & 8) {
                int n = *p++;
                while (n) { n--; pts[i++].flags = f; }
            }
        }
        if (!(table->flags & 2)) offset = Bearing(table, glyph) - xMin;
        short x = 0;
        for (i = 0; i < count; ++i) {
            switch (pts[i].flags & 0x12) {
            case 0x12: x += *p; goto incx;
            case 2: x -= *p; incx: p++; break;
            case 0: x += BE16(p); p += 2; break;
            }
            pts[i].x = (short)(offset + x);
        }
        short y = 0;
        for (i = 0; i < count; ++i) {
            switch (pts[i].flags & 0x24) {
            case 0x24: y += *p; goto incy;
            case 4: y -= *p; incy: p++; break;
            case 0: y += BE16(p); p += 2; break;
            }
            pts[i].y = -y;
        }
        if (ctx->flags & 1) Adjust(ctx, pts, count);
        if (ctx->flags & 2) Process(ctx, pts, count, ends, contours);
        BuildOutline(pts, ends, contours, dst);
    }
done:
    return result;
}
