// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Gets the input suggestions from Windows and shows them in a menu list, sideways for Korean keyboards, below the text cursor.
// NAME: XuiMultilineEdit_UpdateCandidates
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

typedef void* HWND;
typedef void* HIMC;
typedef void* HKL;
struct CANDIDATELIST {
    unsigned dwSize;
    unsigned dwStyle;
    unsigned dwCount;
    unsigned dwSelection;
    unsigned dwPageStart;
    unsigned dwPageSize;
    unsigned dwOffset[1];
};
extern HIMC (__stdcall *ImmGetContext)(HWND);
extern int (__stdcall *ImmReleaseContext)(HWND, HIMC);
extern unsigned (__stdcall *ImmGetCandidateListW)(HIMC, unsigned, CANDIDATELIST*, unsigned);
extern int (__stdcall *ImmNotifyIME)(HIMC, unsigned, unsigned, unsigned);
extern "C" __declspec(dllimport) HKL __stdcall GetKeyboardLayout(unsigned);

struct XUIMessage {
    unsigned cbSize;
    unsigned dwMessage;
    unsigned dwFlags;
    unsigned cbData;
    void* pvData;
    __declspec(noinline) void Init(unsigned id);
};

__declspec(noinline) void XUIMessage::Init(unsigned id)
{
    memset(this, 0, sizeof(*this));
    cbSize = sizeof(*this);
    dwMessage = id;
}

struct XuiObj {
    int pad0;
    CANDIDATELIST* list;
    char pad8[0xa8 - 8];
    void* owner;
};

void __stdcall SafeFree_Object(void* p);                              // 0x427720
void* __stdcall Mem_Alloc(unsigned n);                                // 0x427700
long __stdcall XuiSceneCreateByName(const wchar_t* name, int* out);  // 0xb7bcff
int __stdcall XuiLookup(int h, int g);                                // 0xb75b31
long __stdcall XuiObjectFromHandle(int h, XuiObj** out);              // 0xb75505
long __stdcall XuiSendMessage(int h, XUIMessage* m);                  // 0xb7bdd2
long __stdcall XuiElementGetParent(int h, int* parent);               // 0xb81065
long __stdcall XuiElementAddChild(int parent, int child);             // 0xb81017
long __stdcall XuiElementSetBounds(int h, float w, float hgt);        // 0xb83298
long __stdcall XuiListSetPageStart(int h, unsigned v);                // 0xb9affe
long __stdcall XuiListSetSelection(int h, unsigned v);                // 0xb9af2b
extern int g_candClass;

struct Ime {
    int hObj;
    char pad_4[0xf0 - 4];
    int hList;              // f0
    char pad_f4[0x100 - 0xf4];
    int busy;               // 100
    char pad_104[4];
    CANDIDATELIST* list;    // 108
    unsigned listSize;      // 10c

    void CalcVert(int h, unsigned n, float* w, float* hgt);
    void CalcHorz(int h, unsigned n, float* w, float* hgt);
    void PlacePopup();
    long CandidateListUpdate(HWND hwnd);
};

// FUNCTION: 00b9e3bb
long Ime::CandidateListUpdate(HWND hwnd)
{
    HIMC himc = ImmGetContext(hwnd);
    if (himc == 0) {
        SafeFree_Object(list);
        list = 0;
        listSize = 0;
        return 0x8000ffff;
    }
    long hr = 0;
        if (busy)
        return 0;
    busy = 1;
    int bHorz = (((unsigned short)(unsigned)GetKeyboardLayout(0)) & 0x3ff) == 0x12;
    unsigned n = ImmGetCandidateListW(himc, 0, 0, 0);
    if (n >= listSize) {
        SafeFree_Object(list);
        list = 0;
        listSize = 0;
        if (n != 0) {
            list = (CANDIDATELIST*)Mem_Alloc(n);
            if (list == 0) {
                hr = 0x8007000e;
                goto done;
            }
            memset(list, 0, n);
            list->dwSize = n;
            listSize = n;
        } else {
            hr = 0x8000ffff;
            goto done;
        }
    }
    ImmGetCandidateListW(himc, 0, list, listSize);
    ImmNotifyIME(himc, 0x16, 0, list->dwSelection / list->dwPageSize * list->dwPageSize);
    ImmGetCandidateListW(himc, 0, list, listSize);
    if (hList == 0 && list != 0) {
        XuiObj* obj;
        hr = XuiSceneCreateByName(bHorz ? L"XuiHorzCandidateList" : L"XuiCandidateList", &hList);
        if (hr < 0)
            return hr;
        if (list == 0)
            return 0x8000ffff;
        {
            int ho = XuiLookup(hList, g_candClass);
            XuiObjectFromHandle(ho, &obj);
            obj->list = list;
            obj->owner = this;
        }
        {
            XUIMessage msg;
            msg.Init(0x29);
            XuiSendMessage(hList, &msg);
        }
        int root;
        root = 0;
        int p;
        XuiElementGetParent(hObj, &p);
        while (p) {
            root = p;
            XuiElementGetParent(p, &p);
        }
        if (root == 0)
            root = hObj;
        XuiElementAddChild(root, hList);
    }
    if (hList != 0 && list != 0) {
        float w, h;
        if (bHorz == 0) {
            CalcVert(hList, list->dwCount < list->dwPageSize ? list->dwCount : list->dwPageSize, &w, &h);
        } else {
            CalcHorz(hList, list->dwCount < list->dwPageSize ? list->dwCount : list->dwPageSize, &w, &h);
        }
        XuiElementSetBounds(hList, w, h);
        PlacePopup();
        XuiListSetPageStart(hList, list->dwPageStart);
        XuiListSetSelection(hList, list->dwSelection);
    }
done:
    busy = 0;
    ImmReleaseContext(hwnd, himc);
    return hr;
}
