// STATUS: MATCH, real size 3748 including both jump tables (TSV 3122)
// DOES: [HUD] Draws the crosshair: a ring as wide as the current aim spread, coloured for enemy, team mate or nothing, extra marks for the smartlink with a sound when it points at a team mate, and the label of the target, which fades in and out.
// NAME: sr::HUDReticle::Draw
// Reticle layout, queued arcs and target label. Two switch tables end at 0090d863.
#include <math.h>

struct Pair { float x,y; };
struct Vec2 {
    float x,y;
    Vec2() {}
    Vec2(float a,float b) : x(a),y(b) {}
    Vec2(const Vec2& v) : x(v.x),y(v.y) {}
};
extern Vec2 g_unit;
struct __declspec(align(16)) Color {
    float r,g,b,a;
    Color() {}
    Color(const Color& v) : r(v.r),g(v.g),b(v.b),a(v.a) {}
    Color& operator=(const Color& v) { r=v.r; g=v.g; b=v.b; a=v.a; return *this; }
};
struct Name {
    wchar_t* text;
    Name& operator=(const Name&);                  // 004012a8
};
bool Differs(const Name&, const wchar_t*);         // 00429800
extern const wchar_t g_empty[];
struct Curve {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10();
    virtual float Sample(float);
};
struct Style {
    char pad[0x344];
    bool limited;
    char pad345[0x394-0x345];
    float amount;
    char pad398[0x3ac-0x398];
    float angle;
    char pad3b0[0x428-0x3b0];
    Curve* alpha;
    int pad42c;
    float weightX,weightY;
};
struct StyleRef { int id; Style* Get(); };          // 0077d080
struct Team { bool Matches(const Team&); };         // 004e9f30
struct Actor { char pad[0x80]; Team team; };
struct Item {
    char pad[0x1c];
    StyleRef style;
    bool Timed();                                    // 0088d5e0
    int Type();                                      // 00890b90
    Actor* Target();                                 // 008994e0
    float Value();                                   // 0090c970
    void GetSpread(Vec2&, Vec2&);                    // 0088d440
    void GetRanges(Vec2&, Vec2&);                    // 0088d5b0
};
struct Slot { Item* Lookup(); };
struct Timer { char pad[0x2c]; bool active; };
struct Player : Actor {
    Slot* Current();                                 // 0093f060
    bool Hidden();                                   // 00797810
    Timer* FindTimer(int);                           // 007d5e30
};
struct Status {
    char pad[0xf4];
    bool active;
    Name label;
    char padfc[8];
    bool same,highlight,focus;
};
struct Source { bool ShowDot(); };
struct StatusRef { int h; Status* Get(); };
struct SourceRef { int h; Source* Resolve(); };
struct PlayerRef { int h; Player* Resolve(); };
struct Owner {
    char pad[0x11c];
    PlayerRef player;
    char pad120[0x2e0-0x120];
    SourceRef source;
    StatusRef status;
};
struct OwnerRef { int h; Owner* Lookup(); };
struct Game {
    char pad[0x460];
    OwnerRef owner;
    char pad464[8];
    Pair origin,size;
    void Layout(const Vec2&, int, int, Vec2&);
    const Color& GetColor(int);
    void DrawLabel(int, const Vec2&, const Name&, const Color&, int, float);
};
struct Sprite {
    bool Valid();
    void Draw(const Vec2&, const Vec2&, const Color&, int, int, Game*, float);
};
struct Arc {
    void Init(const Vec2&,float,float,float,float,const Color&,const int&,Game*); // 00789c80
};
struct Queue { Arc* New(); void Push(Arc*); };
extern Queue* g_queue;
struct UI { void Notify(bool); };
struct Audio { void Play(const wchar_t*, int); };
struct Clock { char pad[0x30]; double time; };
extern UI* g_ui;
extern Audio* g_audio;
extern Clock* g_clock;
float Math_Lerp(float,float,float);
inline const float& High(const Vec2& v) { return v.x < v.y ? v.y : v.x; }
inline const float& Low(const Vec2& v) { return v.x < v.y ? v.x : v.y; }
inline float Blend(float a,float b,float t) { return (1.0f-t)*a + t*b; }
inline Vec2 operator+(const Vec2& a,const Vec2& b) { return Vec2(a.x+b.x,a.y+b.y); }
inline float InvLerp(float a,float b,float v) { return (v-a)/(b-a); }

namespace sr {
struct HUDElement {
    char pad[0xc];
    bool enabled;
    Vec2 scale;
    Game* game;
    char pad1c[0xb0-0x1c];
    void vf0F();
    void ComputeLayout(Vec2&);
};
struct HUDReticle : HUDElement {
    Color normal,neutral,highlight;
    float width,outerWidth;
    Vec2 offset;
    int font;
    float delay,fadeIn,fadeOut;
    Sprite* sprite;
    Vec2 anchor;
    char pad10c[0x120-0x10c];
    double changed;
    bool entered,left;
    char pad12a[0x14c-0x12a];
    int material;
    char pad150[0x220-0x150];
    const wchar_t *enterSound,*leaveSound;
    int state;
    float remaining;
    double previous;
    Name label;
    void vf0F();
};

// FUNCTION: 0090c9c0
void HUDReticle::vf0F()
{
    HUDElement::vf0F();
    if (!enabled) return;
    Owner* owner = game->owner.Lookup();
    if (!owner) return;
    Player* player = owner->player.Resolve();
    if (!player) return;
    Slot* slot = player->Current();
    if (!slot) return;
    Item* item = slot->Lookup();
    if (!item || player->Hidden()) return;

    Vec2 size(g_unit);
    Vec2 center;
    Style* style = item->style.Get();
    Status* status = owner->status.Get();
    Source* source = owner->source.Resolve();
    Queue* queue = g_queue;
    bool wide = false;
    float angle = style->angle;
    bool dot = source->ShowDot();
    Timer* timer = player->FindTimer(16);
    Color color;
    if (item->Timed() && item->Type() < 5) {
        Actor* target = item->Target();
        if (timer && timer->active && g_ui)
            g_ui->Notify(target && target->team.Matches(player->team));
        if (target) {
            if (target->team.Matches(player->team)) color = highlight;
            else color = normal;
        } else color = neutral;
    } else {
        if (status->highlight || (status->active && status->focus &&
                                  (!style->limited || style->amount > 0.0f))) {
            if (timer && timer->active && g_ui) g_ui->Notify(status->same);
            if (status->same) {
                color = highlight;
                if (!entered && timer && timer->active) {
                    if (g_audio) g_audio->Play(enterSound,0);
                    entered = true;
                    left = false;
                    changed = g_clock->time;
                }
                goto draw;
            }
            color = normal;
            wide = true;
        } else {
            if (timer && timer->active && g_ui) g_ui->Notify(false);
            color = neutral;
        }
        if (entered) {
            if (g_audio) g_audio->Play(leaveSound,0);
            left = true;
            changed = g_clock->time;
        }
        entered = false;
    }
draw:
    if (sprite->Valid() && item->Timed() && item->Type() < 5) {
        Vec2 pos;
        game->Layout(anchor,0,0,pos);
        sprite->Draw(pos,size,color,0,0,game,-1.0f);
    } else {
        Color tint(color);
        if (style->alpha) {
            float v = item->Value();
            if (v < 0.0f) v = 0.0f;
            else if (v > 100.0f) v = 100.0f;
            float t = v / 100.0f;
            float f = style->alpha->Sample(1.0f - t);
            tint.a = tint.a * f + (1.0f - f) * 0.0f;
        }
        Pair dimensions = game->size;
        Pair origin = game->origin;
        center.x = dimensions.x*0.5f + origin.x - 0.5f;
        center.y = dimensions.y*0.5f + origin.y - 0.5f;
        float radius = (float)tan((double)angle) * 0.57537836f * dimensions.x;
        Arc* arc = queue->New();
        float w = width;
        if (wide && width*2.0 + radius > 0.1) w *= 2.0;
        arc->Init(center,0,1,radius,w+radius,tint,material,game);
        queue->Push(arc);
        if (timer && timer->active) {
            arc = queue->New();
            float inner = radius / 3.0f;
            arc->Init(center,0,1,inner,width+inner,tint,material,game);
            queue->Push(arc);
        }
        if (dot) {
            arc = queue->New();
            arc->Init(center,0,1,0,2,tint,material,game);
            queue->Push(arc);
        }
        Vec2 x(0,0),y(0,0);
        Vec2 rx(0,0),ry(0,0);
        item->GetSpread(x,y);
        item->GetRanges(rx,ry);
        float outer = (style->weightX*High(x) + style->weightY*High(y))*0.5f;
        if (outer > angle) {
            float hiX = tanf(High(rx));
            float loX = tanf(Low(rx));
            float hiY = tanf(High(ry));
            float fraction = Math_Lerp(0.25f,0.0625f,InvLerp(angle,(hiX - loX + hiY - (float)tan((double)Low(ry)))*0.25f,outer));
            if (fraction > 0.0f) {
                radius = tanf(outer) * 0.57537836f * dimensions.x;
                for (int i = 0; i < 4; ++i) {
                    float start = float(i)*0.25f + 0.125f - fraction*0.5f;
                    arc = queue->New();
                    arc->Init(center,start,start+fraction,radius,outerWidth+radius,color,material,game);
                    queue->Push(arc);
                }
            }
        }
    }

    float dt = previous == 0.0 ? 0.0f : (float)(g_clock->time - previous);
    previous = g_clock->time;
    if (remaining > 0.0f) {
        remaining -= dt;
        remaining = remaining < 0.0f ? 0.0f : remaining;
    }
    const Name& current = status->label;
    if (Differs(current,label.text)) {
        switch (state) {
        case 0:
            state = 1;
            remaining = delay;
            label = current;
            break;
        case 1:
            if (!Differs(current,g_empty)) state = 0;
            else remaining = delay;
            label = current;
            break;
        case 2:
        case 3:
            state = 4;
            remaining = (1.0f - remaining / fadeIn) * fadeOut;
            break;
        case 4:
            if (remaining == 0.0f) {
                if (!Differs(current,g_empty)) state = 0;
                else { state = 1; remaining = delay; }
                label = current;
            }
            break;
        }
    } else {
        switch (state) {
        case 1:
            if (remaining == 0.0f) { remaining = fadeIn; state = 2; }
            break;
        case 2:
            if (remaining == 0.0f) state = 3;
            break;
        case 4:
            remaining = (remaining / fadeOut) * fadeIn;
            state = 2;
            break;
        }
    }
    float opacity = 0.0f;
    switch (state) {
    case 0:
    case 1: opacity = 0.0f; break;
    case 2: opacity = Blend(1,0,remaining / fadeIn); break;
    case 3: opacity = 1.0f; break;
    case 4: opacity = Blend(0,1,remaining / fadeOut); break;
    default: break;
    }
    if (opacity != 0.0f) {
        Vec2 pos;
        ComputeLayout(pos);
        Vec2 shifted = offset + pos;
        const Color& c = game->GetColor(font);
        color = c;
        color.a *= opacity;
        game->DrawLabel(6,shifted,label,color,2,1.0f);
    }
}
}
