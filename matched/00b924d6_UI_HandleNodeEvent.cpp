// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of a transition: at the end of its timeline takes the scene out again, restores its properties and removes itself.
// NAME: XuiTransition_OnMessage

struct XUIMessage {
    unsigned cbSize;
    unsigned dwMessage;
    int bHandled;
    unsigned cbData;
    void* pvData;
};

struct Node {
    char pad[0x38];
    unsigned b0 : 1;
    unsigned b1 : 1;
};

int __stdcall Xui_GetA(int h, int* out);
int __stdcall Xui_GetB(int h, int* out);
Node* __stdcall Xui_ResolveNode(int h);
void __stdcall Xui_Lock(int on);
void __stdcall Xui_Touch(int h);
int __stdcall Xui_GetC(int h, int* out);
void __stdcall Xui_Apply4(int a, int b, int h, int c);
void __stdcall Xui_Apply3(int b, int x, int y);
void __stdcall Xui_Finish(int h);

struct Handler {
    int h;
    int f4;
    int f8;
    void Update(int b);
    int OnMessage(XUIMessage* msg);
};

// FUNCTION: 00b924d6
int Handler::OnMessage(XUIMessage* msg)
{
    if (msg->dwMessage == 0xf && *(int*)msg->pvData == h) {
        int a;
        Xui_GetA(h, &a);
        if (a != 0) {
            int b;
            Xui_GetB(h, &b);
            if (b != 0) {
                Node* n = Xui_ResolveNode(b);
                int vis = n->b0 == 1;
                if (vis || f4 == 0) {
                    Xui_Lock(1);
                    Xui_Touch(b);
                    int c;
                    Xui_GetC(h, &c);
                    Xui_Apply4(a, b, h, c);
                    Xui_Lock(0);
                    Update(b);
                }
                n->b1 = 0;
                if (!vis) {
                    Update(b);
                    Xui_Apply3(b, f8, f4);
                }
                Xui_Finish(h);
            }
        }
        msg->bHandled = 1;
    }
    return 0;
}
