// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of a list that keeps its own entries: number, inserting, deleting, text, picture, check mark and enabled state.
// NAME: XuiCommonList_OnMessage
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

void* __stdcall Mem_AllocWithFloatConst(unsigned size);       // 0x427700
void __stdcall SafeFree_Object(void* p);                     // 0x427720
int __stdcall WStr_AssignAlloc(wchar_t** out, const wchar_t* text); // 0xb75bf5

struct XUIMessage { unsigned cbSize; unsigned dwMessage; unsigned bHandled; unsigned cbData; void* pvData; };

struct ItemData { int value; int f4; int f8; };
struct ItemVec {
    ItemData* data;
    int size, capacity;
    int Insert(int idx, int count);       // 0xb96062
    int EraseRange(int idx, int count);   // 0xb91b34
    int Set(int idx, int value);          // 0xb8fd42
};
struct FlagVec {
    unsigned* data;
    int size, capacity;
    int InsertNSlots(const int& v, int idx, int count); // 0xb94ca1
    int EraseRange(int idx, int count);   // 0xb8f15d
};
struct Extra { int f0; wchar_t* text; int f8; int fc; int f10; };
struct ExtraVec {
    Extra** data;
    int size, capacity;
    int InsertNSlots(const int& v, int idx, int count); // 0xb94d1c
    int EraseRange(int idx, int count);   // 0xb8f1ae
};

struct ListData { int index; int count; int f8; int fc; int f10; };

struct XuiList {
    int pad[4];
    ItemVec items;     // +0x10
    ItemVec items2;    // +0x1c
    FlagVec flags;     // +0x28
    ExtraVec extras;   // +0x34
    int OnMessage(XUIMessage* msg);
};

// FUNCTION: 00b9629e
int XuiList::OnMessage(XUIMessage* msg)
{
    int hr = 0;
    switch (msg->dwMessage) {
    case 0x7dd: {
        ListData* d = (ListData*)msg->pvData;
        if (d->count <= 0 || d->index < 0 || d->index > items.size) {
            hr = 0x80070057;
            break;
        }
        if (items.Insert(d->index, d->count)) {
            if (items2.Insert(d->index, d->count)) {
                int ok;
                { int z = 0; ok = extras.InsertNSlots(z, d->index, d->count); }
                if (ok) {
                    int z2 = 0;
                    if (flags.InsertNSlots(z2, d->index, d->count)) break;
                    items.EraseRange(d->index, d->count);
                    items2.EraseRange(d->index, d->count);
                    extras.EraseRange(d->index, d->count);
                    hr = 0x8007000e;
                } else {
                    items.EraseRange(d->index, d->count);
                    items2.EraseRange(d->index, d->count);
                    hr = 0x8007000e;
                }
            } else {
                items.EraseRange(d->index, d->count);
                hr = 0x8007000e;
            }
        } else {
            hr = 0x8007000e;
        }
        break;
    }
    case 0x7de: {
        ListData* d = (ListData*)msg->pvData;
        if (d->count > 0 && d->index >= 0 && d->index + d->count <= items.size) {
            items.EraseRange(d->index, d->count);
            items2.EraseRange(d->index, d->count);
            flags.EraseRange(d->index, d->count);
        } else {
            hr = 0x80070057;
        }
        for (int i = d->index; i < extras.size; i++) {
            if (extras.data[i]) {
                SafeFree_Object(extras.data[i]->text);
                SafeFree_Object(extras.data[i]);
                extras.data[i] = 0;
            }
        }
        extras.EraseRange(d->index, d->count);
        break;
    }
    case 0x7e2: {
        ListData* d = (ListData*)msg->pvData;
        if (!d->f8) break;
        msg->bHandled = 1;
        if (d->index < 0 || d->index >= items2.size) {
            hr = 0x80070057;
            break;
        }
        if (!items2.Set(d->index, d->f10)) return 0x8007000e;
        break;
    }
    case 0x7e1: {
        ListData* d = (ListData*)msg->pvData;
        if (!d->f8) break;
        msg->bHandled = 1;
        if (d->index < 0 || d->index >= items2.size) {
            hr = 0x80070057;
            break;
        }
        d->f10 = items2.data[d->index].value;
        break;
    }
    case 0x7e0: {
        ListData* d = (ListData*)msg->pvData;
        if (!d->f8) break;
        msg->bHandled = 1;
        if (d->index < 0 || d->index >= items.size) {
            hr = 0x80070057;
            break;
        }
        if (!items.Set(d->index, d->fc)) return 0x8007000e;
        break;
    }
    case 0x7df: {
        ListData* d = (ListData*)msg->pvData;
        if (!d->f8) break;
        msg->bHandled = 1;
        *(float*)&d->f10 = -1.0f;
        if (d->index < 0 || d->index >= items.size) {
            hr = 0x80070057;
            break;
        }
        d->fc = items.data[d->index].value;
        break;
    }
    case 0x804: {
        ListData* d = (ListData*)msg->pvData;
        msg->bHandled = 1;
        if (d->index < 0 || d->index >= extras.size) {
            hr = 0x80070057;
            break;
        }
        Extra* e = extras.data[d->index];
        if (!e) {
            e = (Extra*)Mem_AllocWithFloatConst(sizeof(Extra));
            if (!e) return 0x8007000e;
            memset(e, 0, sizeof(Extra));
            extras.data[d->index] = e;
        }
        hr = WStr_AssignAlloc(&e->text, (const wchar_t*)d->count);
        if (hr < 0) return hr;
        e->f8 = d->f8;
        e->fc = d->fc;
        e->f10 = d->f10;
        break;
    }
    case 0x803: {
        ListData* d = (ListData*)msg->pvData;
        msg->bHandled = 1;
        if (d->index < 0 || d->index >= extras.size) {
            hr = 0x80070057;
            break;
        }
        Extra* e = extras.data[d->index];
        if (e) {
            d->count = (int)e->text;
            d->f8 = e->f8;
            d->fc = e->fc;
            d->f10 = e->f10;
        } else {
            d->count = 0;
            d->f8 = 0;
            d->fc = 0;
            d->f10 = 0;
        }
        break;
    }
    case 0x7dc: {
        ListData* d = (ListData*)msg->pvData;
        if (d->index == 0) {
            msg->bHandled = 1;
            d->count = items.size;
        } else if (d->index == 2) {
            msg->bHandled = 1;
            int n = 0;
            for (int i = 0; i < flags.size; i++)
                if (flags.data[i] & 2) n++;
            d->count = n;
        }
        break;
    }
    case 0x7e8: {
        msg->bHandled = 1;
        ListData* d = (ListData*)msg->pvData;
        if (d->index < 0 || d->index >= items2.size) {
            hr = 0x80070057;
            break;
        }
        d->count = (flags.data[d->index] & 1) != 1;
        break;
    }
    case 0x7e9: {
        ListData* d = (ListData*)msg->pvData;
        if (d->index < 0 || d->index >= items2.size) {
            hr = 0x80070057;
            break;
        }
        if (!d->count) flags.data[d->index] |= 1;
        else flags.data[d->index] &= ~1;
        break;
    }
    case 0x7e3: {
        msg->bHandled = 1;
        ListData* d = (ListData*)msg->pvData;
        if (d->index < 0 || d->index >= items2.size) {
            hr = 0x80070057;
            break;
        }
        d->count = (flags.data[d->index] & 2) == 2;
        break;
    }
    case 0x7e4: {
        ListData* d = (ListData*)msg->pvData;
        if (d->index < 0 || d->index >= items2.size) {
            hr = 0x80070057;
            break;
        }
        if (d->count) flags.data[d->index] |= 2;
        else flags.data[d->index] &= ~2;
        break;
    }
    }
    return hr;
}
