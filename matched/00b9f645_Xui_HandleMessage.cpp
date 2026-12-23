// STATUS: 28.3% (insn 98%; all registers and blocks right) only real diff: case 0x7e8 wants xor eax,eax;inc eax after `sub eax,5; jne` (SP1 emits inc only, 2-byte shift).
// NOTE: the same single diff in 00b94de0 became MATCH with COMPILER RTM, and no function in 0xb74000-0xbaa000 has the short inc form. TRY WHERE RTM IS INSTALLED:
//       add a "COMPILER: RTM" line and delete the `default:` block (3 lines) below.
// FLAGS: /O1 /Gy
int __stdcall XuiObjectFromHandle(unsigned int h, void** out);    // 0x00b7556c
int __stdcall Resource_InvokeChainForHandle(void* obj, void* msg); // 0x00b7adf4
int __stdcall XuiHandle_GetIntOrNeg(unsigned int h);               // 0x00b9afc4
extern void* g_ptrTable_00ff2818[];
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)


struct TextData {
    char pad_0[8];
    unsigned int count;      // +0x08
    char pad_c[8];
    unsigned int blockSize;  // +0x14
    int offsets[1];          // +0x18
};

struct XUIMessage { int cbSize; int dwMessage; int bHandled; int pad; void* pvData; };
struct Msg7dc { int type; unsigned int size; };
struct Msg7df { int index; int kind; int unk8; void* result; float f10; };
struct Msg7e3 { int unk0; int value; };

struct TextControl {
    unsigned int hObj;
    TextData* data;          // +0x04
    int f8;                  // +0x08
    int OnNotify(XUIMessage* msg);   // 0x00b9f439
    void Refresh();                  // 0x00b9c226
    int HandleMessage(XUIMessage* msg);
};

// FUNCTION: 00b9f645
int TextControl::HandleMessage(XUIMessage* msg)
{
    switch (msg->dwMessage) {
    case 0xb: {
        int* d = (int*)msg->pvData;
        msg->bHandled = 1;
        *d = 0;
        break;
    }
    case 0xe:
        OnNotify(msg);
        break;
    case 0x7d8: {
        void* obj;
        XuiObjectFromHandle(hObj, &obj);
        Resource_InvokeChainForHandle(obj, msg);
        msg->bHandled = 1;
        Refresh();
        break;
    }
    case 0x7dc: {
        Msg7dc* d = (Msg7dc*)msg->pvData;
        if (d->type == 0) {
            if (data) {
                d->size = data->count;
                if (data->count > data->blockSize)
                    if (data->count % data->blockSize)
                        d->size += data->blockSize - data->count % data->blockSize;
            } else {
                d->size = 0;
            }
        } else if (d->type != 2) {
            break;
        }
        msg->bHandled = 1;
        break;
    }
    case 0x7df: {
        Msg7df* d = (Msg7df*)msg->pvData;
        if (d->unk8 != 0) {
            msg->bHandled = 1;
            d->f10 = -1.0f;
            if (data && d->index >= 0 && d->index < (int)data->count) {
                if (d->kind == 0)
                    d->result = (char*)data + data->offsets[d->index];
                else if (d->kind == 1) {
                    unsigned int k = d->index - XuiHandle_GetIntOrNeg(hObj);
                    if (k <= 8)
                        d->result = g_ptrTable_00ff2818[k];
                }
            }
        } else if (d->kind == 1) {
            msg->bHandled = 1;
            d->result = &f8;
        }
        break;
    }
    case 0x7e3: {
        Msg7e3* d = (Msg7e3*)msg->pvData;
        d->value = 0;
        msg->bHandled = 1;
        break;
    }
    case 0x7e8: {
        Msg7e3* d = (Msg7e3*)msg->pvData;
        d->value = 1;
        msg->bHandled = 1;
        break;
    }
    default:
        _ReadWriteBarrier();   // SP1 only: remove when building with RTM (see STATUS)
        break;
    }
    return 0;
}
