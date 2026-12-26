// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of an edit field: keys, typed characters, scrolling, text, visual and focus.
// NAME: XuiEdit_OnMessage
#include <string.h>
#pragma intrinsic(memset)
#pragma intrinsic(wcslen)

struct Message {
    unsigned size, id, handled, dataSize;
    void* data;
    __declspec(noinline) void Init(unsigned tag);
};
__declspec(noinline) void Message::Init(unsigned tag) {
    memset(this, 0, sizeof(*this));
    size = sizeof(*this);
    id = tag;
}
struct Key { unsigned code; unsigned short user; };
struct Pair { unsigned first, second; };
struct Insert { unsigned index; const wchar_t* text; };
struct Selection { int set, value, start, end; };
struct LineQuery { unsigned kind, count; int visible; };
struct TextQuery {
    int pad[3];
    const wchar_t* text;
    int pad10, offset;
    float y;
    unsigned flags, style, font;
};
struct ScrollConfig {
    int mode, enabled;
    float speed, delay, duration;
};
struct Transition { int handle, pad[2]; bool active; };
struct Range { int count; int Contains(wchar_t); }; // 0xb88004
int __stdcall Resolve(int, int*); // 0xb7556c
int __stdcall GetChild(int, int*); // 0xb82e9b
int __stdcall Invoke(int, Message*); // 0xb7adf4
int __stdcall GetOuter(int); // 0xb75ba6
int __stdcall MapKey(unsigned, int); // 0xb808ba
int __stdcall GetSelection(int); // 0xb82cd5

struct TextBox {
    int handle;
    Transition left, right, up, down;
    int pad44[2];
    unsigned font, style;
    int child, pad58;
    const wchar_t* text;
    int pad60[3];
    unsigned column, firstLine, lineStart;
    unsigned* starts;
    unsigned lineCount;
    int pad80[2];
    unsigned lineHeight, offset, pad90;
    unsigned flags;
    Range filter;
    float scroll, target, limit, velocity;
    float speed, delay, duration;
    int padB8[3];
    float height;

    int Left(); // 0xb949c5
    int Right(); // 0xb94a26
    int Up(); // 0xb947a3
    int Down(); // 0xb948af
    void Activate(Transition*); // 0xb8cf90
    void UpdateParts(); // 0xb8d10c
    void UpdateTiming(); // 0xb91417
    void UpdateAnimation(); // 0xb911f3
    void Tick(); // 0xb91645
    int Erase(unsigned, unsigned); // 0xb96848
    int Append(unsigned, const wchar_t*, unsigned); // 0xb9673f
    void Backspace(); // 0xb968e3
    void InputChar(wchar_t); // 0xb96913
    int SetText(const wchar_t*); // 0xb94b38
    int Seek(unsigned); // 0xb95fb8
    int SeekLine(unsigned, unsigned); // 0xb946d9
    int CurrentLine(bool); // 0xb8d0b4
    void SetScroll(int); // 0xb9459a
    __declspec(noinline) const wchar_t* GetText();
    __forceinline void ScrollUp() {
        target = ((unsigned)scroll / lineHeight) * lineHeight;
    }
    __forceinline void ScrollDown() {
        unsigned next = ((unsigned)scroll / lineHeight + 1) * lineHeight;
        target = (limit < next) ? limit : next;
    }
    int Msg_HandleTypedEvent(Message*);
};

__declspec(noinline) const wchar_t* TextBox::GetText() { return text ? text + offset : 0; }

// FUNCTION: 00b9693a
int TextBox::Msg_HandleTypedEvent(Message* msg)
{
    const int invalid = 0x80070057;
    switch (msg->id) {
    case 0x24: {
        Key* key = (Key*)msg->data;
        int h;
        Resolve(handle, &h);
        if (!key->user) {
            if (!text) break;
            int result;
            switch (MapKey(key->code, 1)) {
            case 1: result = Left(); break;
            case 2: result = Right(); break;
            case 3: result = Up(); break;
            case 4: result = Down(); break;
            default: goto done;
            }
            if (result < 0) break;
        }
        msg->handled = 1;
        break;
    }
    case 9: {
        int h;
        Resolve(handle, &h);
        Invoke(h, msg);
        UpdateParts();
        UpdateTiming();
        UpdateAnimation();
        msg->handled = 1;
        break;
    }
    case 0xe: {
        Pair* a = (Pair*)msg->data;
        if (a->first != 5) break;
        msg->handled = 1;
        unsigned id = a->second;
        if (id == left.handle) {
            left.active = true;
            Activate(&left);
        } else if (id == right.handle) {
            right.active = true;
            Activate(&right);
        } else if (id == up.handle) {
            up.active = true;
            Activate(&up);
        } else if (id == down.handle) {
            down.active = true;
            Activate(&down);
        }
        break;
    }
    case 0x10:
        UpdateTiming();
        UpdateAnimation();
        break;
    case 0x13: {
        int h = 0;
        GetChild(handle, &h);
        if (!h) {
            Message m;
            m.Init(0x29);
            Invoke(GetOuter(handle), &m);
            m.Init(0x29);
            Invoke(GetOuter(child), &m);
        }
        UpdateParts();
        UpdateTiming();
        break;
    }
    case 0x25: {
        Key* key = (Key*)msg->data;
        if (!key->user) {
            if (!text) break;
            switch (MapKey(key->code, 0)) {
            case 3: if (velocity < 0.0f) ScrollUp(); break;
            case 4: if (velocity > 0.0f) ScrollDown(); break;
            default: goto done;
            }
        }
        msg->handled = 1;
        break;
    }
    case 0x26: {
        wchar_t ch = *(wchar_t*)msg->data;
        switch (ch) {
        case 8: Backspace(); break;
        case 9: case 13: case 27: break;
        default:
            if (ch >= 32 && (!filter.count || filter.Contains(ch))) InputChar(ch);
        }
        msg->handled = 1;
        break;
    }
    case 0x27:
        if (*(unsigned*)msg->data == 0xaabbccdd) {
            Tick();
            msg->handled = 1;
        }
        break;
    case 0x2d: {
        msg->handled = 1;
        Insert* a = (Insert*)msg->data;
        if (!a->text) goto bad;
        return Append(a->index, a->text, wcslen(a->text));
    }
    case 0x2e: {
        msg->handled = 1;
        Pair* a = (Pair*)msg->data;
        return Erase(a->first, a->second);
    }
    case 0x7d6: {
        int h;
        Resolve(handle, &h);
        Invoke(h, msg);
        Selection* a = (Selection*)msg->data;
        a->start = 0;
        a->end = 0;
        if (!a->set) {
            a->value = GetSelection(handle);
            a->set = 1;
        }
        Invoke(child, msg);
        msg->handled = 1;
        break;
    }
    case 0x7e6:
        if (velocity < 0.0f) ScrollUp();
        else if (velocity > 0.0f) ScrollDown();
        break;
    case 0x7df: {
        TextQuery* a = (TextQuery*)msg->data;
        if (a->offset) {
            a->text = GetText();
            a->y = scroll - lineHeight * firstLine;
            if (!(flags & 1)) a->flags &= ~0x4000;
            a->style = style;
            a->font = font;
        } else {
            a->text = text;
        }
        msg->handled = 1;
        break;
    }
    case 0x7e0:
        if (SetText(((TextQuery*)msg->data)->text) >= 0) msg->handled = 1;
        break;
    case 0x7ea: {
        unsigned* a = (unsigned*)msg->data;
        msg->handled = 1;
        *a = lineStart + column;
        break;
    }
    case 0x7eb: {
        msg->handled = 1;
        Pair* a = (Pair*)msg->data;
        return Seek(a->first);
    }
    case 0x7ef: {
        msg->handled = 1;
        LineQuery* a = (LineQuery*)msg->data;
        if (a->kind == 0) a->count = lineCount;
        else if (a->kind == 1) {
            int visible = (int)(height / lineHeight);
            int n = lineCount - CurrentLine(a->visible != 0);
            a->count = visible < n ? visible : n;
        } else if (a->kind == 2) a->count = (unsigned)(height / lineHeight);
        else goto bad;
        break;
    }
    case 0x2c: {
        msg->handled = 1;
        Pair* a = (Pair*)msg->data;
        if (a->first >= lineCount) goto bad;
        a->second = (flags & 2) ? starts[a->first] : lineStart;
        break;
    }
    case 0x7ee: {
        msg->handled = 1;
        Pair* a = (Pair*)msg->data;
        return SeekLine(a->first, a->second);
    }
    case 0x7ed: {
        msg->handled = 1;
        Pair* a = (Pair*)msg->data;
        a->first = CurrentLine(a->second != 0);
        break;
    }
    case 0x7f3: {
        msg->handled = 1;
        ScrollConfig* a = (ScrollConfig*)msg->data;
        if (a->mode == 0 && a->duration > 0.0f && a->speed > 0.0f && a->delay >= 0.0f) {
            SetScroll(a->enabled);
            duration = a->duration;
            speed = a->speed;
            delay = a->delay;
            break;
        }
        return invalid;
    }
bad:
        return invalid;
    case 0x7f2: {
        msg->handled = 1;
        ScrollConfig* a = (ScrollConfig*)msg->data;
        if (a->mode != 0) goto bad;
        a->enabled = (flags & 4) == 4;
        a->duration = duration;
        a->speed = speed;
        a->delay = delay;
        break;
    }
    }
done:
    return 0;
}
