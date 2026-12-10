// STATUS: 39.1% loops/calls all match; only the 3-way max register choice differs (orig keeps l1.count in esi, reloads it), which flips the frame slots of the l1/l2 lists
// Table_SyncThreeLists: splits three text lists, resizes the table rows to the longest one and fills each column.
// FLAGS: /O1 /Oy- /GS- /Gy
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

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
static __declspec(noinline) void _XuiMessageExtra(XUIMessage* pMsg, void* pData, unsigned cbData)
{
    pMsg->pvData = pData;
    memset(pData, 0, cbData);
    pMsg->cbData = cbData;
}

struct XUIData {
    unsigned first;
    unsigned second;
};

static __declspec(noinline) void __stdcall Rec_InitTag7D7Zeroed(XUIMessage* pMsg, XUIData* pData)
{
    pMsg->Init(0x7d7);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

static __declspec(noinline) int __stdcall Ui_QueryPairOutPtr(int hObj, unsigned* out)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7D7Zeroed(&msg, &d);
    Resource_InvokeChainForHandle(hObj, &msg);
    if (out != 0) {
        *out = d.second;
    }
    return d.first;
}

int __stdcall Caller(int hObj, unsigned* out)
{
    return Ui_QueryPairOutPtr(hObj, out);
}

struct Elem { int text; int a; int b; };
struct Arr {
    Elem* data;
    int count;
    int cap;
    Arr() : data(0), count(0), cap(0) {}
    ~Arr();                                             // 0xb7ad10
};

void __stdcall Text_StripCrLf(int text, Arr* out);      // 0xb96094
int __stdcall Obj_GetQueryValueClamped(int h);          // 0xb88f51
void __stdcall Table_InsertRows(int h, int at, int n);  // 0xb89605
void __stdcall Table_DeleteRows(int h, int at, int n);  // 0xb8962e
int __stdcall Lookup_GetCachedValue(int h);             // 0xb75ba6
void __stdcall Resource_InvokeChainWithValue(int h, int v);   // 0xb88ed4
void __stdcall Resource_InvokeChainWithMsgObj(int h, int v);  // 0xb8914d
void __stdcall Table_SetCol0(int h, int row, int text);       // 0xb896a9
void __stdcall Table_SetCol1(int h, int row, int text);       // 0xb896dc
void __stdcall Table_SetCol2(int h, int row, int text, int a, int b, int c);  // 0xb899d8

#define MAX(a, b) ((a) > (b) ? (a) : (b))

struct Table {
    int hObj;
    int text0;
    int text1;
    int text2;
    void SyncThreeLists();
};

// FUNCTION: 00b96112
void Table::SyncThreeLists()
{
    Arr l0;
    Text_StripCrLf(text0, &l0);
    Arr l1;
    Text_StripCrLf(text1, &l1);
    Arr l2;
    Text_StripCrLf(text2, &l2);
    int cur = Obj_GetQueryValueClamped(hObj);
    int n = MAX(MAX(l0.count, l1.count), l2.count);
    if (n > cur)
        Table_InsertRows(hObj, cur, n - cur);
    else
        Table_DeleteRows(hObj, n, cur - n);
    Resource_InvokeChainWithValue(Lookup_GetCachedValue(hObj), 0);
    if (Ui_QueryPairOutPtr(hObj, 0) == 0)
        Resource_InvokeChainWithMsgObj(Lookup_GetCachedValue(hObj), 0);
    {
    volatile int i = 0;
    if (0 < l0.count) {
        Elem* p = l0.data;
        do {
        Table_SetCol0(hObj, i, p->text);
        i++;
        p++;
        } while (i < l0.count);
    }
    for (int j = *(volatile int*)&l0.count; j < n; j++)
        Table_SetCol0(hObj, j, 0);
    }
    {
    volatile int i = 0;
    if (0 < l1.count) {
        Elem* p = l1.data;
        do {
        Table_SetCol1(hObj, i, p->text);
        i++;
        p++;
        } while (i < l1.count);
    }
    for (int j = *(volatile int*)&l1.count; j < n; j++)
        Table_SetCol1(hObj, j, 0);
    }
    {
    volatile int i = 0;
    if (0 < l2.count) {
        Elem* p = l2.data;
        do {
        Table_SetCol2(hObj, i, p->text, 0, 0, 0);
        i++;
        p++;
        } while (i < l2.count);
    }
    for (int j = *(volatile int*)&l2.count; j < n; j++)
        Table_SetCol2(hObj, j, 0, 0, 0, 0);
    }
}
