// STATUS: MATCH
// DOES: [Menus] Gives a column of the server list its text: ping, name, players, map or yes and no.
// NAME: CXUIDedicatedServerList::OnGetItemText
extern "C" __declspec(dllimport) int __cdecl _itow_s(int value, wchar_t* buffer, unsigned size, int radix);
extern "C" __declspec(dllimport) int __cdecl wcscat_s(wchar_t* dst, unsigned size, const wchar_t* src);
void w__itow_s12(int value, wchar_t* buffer, int radix);
void w__itow_s24(int value, wchar_t* buffer, int radix);
void w_wcscpy_s24(wchar_t* dst, const wchar_t* src);
void w_wcscat_s24(wchar_t* dst, const wchar_t* src);

extern wchar_t g_buf24[24];
extern wchar_t g_buf12[12];
extern const wchar_t s_empty[];
extern const wchar_t s_unknownStat[];
extern const wchar_t s_slash[];
extern const wchar_t s_question[];
extern const wchar_t s_yes[];
extern const wchar_t s_no[];

struct ItemData {
    char pad_0[8];
    const wchar_t* name;      // +8
    char pad_c[0x128 - 0xc];
    const wchar_t* desc;      // +0x128
    char pad_12c[0x13c - 0x12c];
    int cost;                 // +0x13c
    unsigned char cur;        // +0x140
    unsigned char max;        // +0x141
    char pad_142[2];
    unsigned char flags;      // +0x144
};

struct CellQuery {
    int row;
    int col;
    int pad;
    const wchar_t* text;
};

struct ItemList {
    char pad_0[0x18];
    int count;          // +0x18
    char pad_1c[4];
    ItemData** items;   // +0x20

    int GetDisplayString(CellQuery* q, int* handled);
};

// FUNCTION: 00456550
int ItemList::GetDisplayString(CellQuery* q, int* handled)
{
    if (q->row >= count) {
        *handled = 0;
        return 1;
    }
    ItemData* it = items[q->row];
    const wchar_t* s;
    switch (q->col) {
    case 0:
        _itow_s(it->cost, g_buf12, 0xc, 10);
        if ((it->flags & 0x40) == 0 || it->cost == 9999)
            s = s_empty;
        else
            s = g_buf12;
        break;
    case 1:
        s = it->name;
        break;
    case 2:
        if (it->flags & 0x40)
            w__itow_s24(it->max, g_buf24, 10);
        else
            w_wcscpy_s24(g_buf24, s_unknownStat);
        wcscat_s(g_buf24, 0x18, s_slash);
        if (it->flags & 0x40) {
            w__itow_s12(it->cur, g_buf12, 10);
            wcscat_s(g_buf24, 0x18, g_buf12);
        } else {
            w_wcscat_s24(g_buf24, s_unknownStat);
        }
        s = g_buf24;
        break;
    case 3:
        if (it->flags & 0x40)
            s = it->desc;
        else
            s = s_question;
        break;
    case 4:
    case 5:
        s = (it->flags & 0x40) ? s_yes : s_no;
        break;
    default:
        *handled = 0;
        return 1;
    }
    q->text = s;
    *handled = 1;
    return 0;
}
