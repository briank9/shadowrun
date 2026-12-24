// STATUS: MATCH
// DOES: [HUD] Saves the pictures of the full screen slide show.
// NAME: sr::HUDCinema::Save
#define _SECURE_SCL 0
#include <vector>

struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual void transfer(void*, int);
};
struct Info { int pad[3]; int version; };
struct Element { void write(Stream*, Info*); };
struct HUD {
    char pad[0xb0];
    void vf02(Stream*, Info*);
};
struct HUDCinema : HUD {
    std::vector<Element*> elements;
    void vf02(Stream*, Info*);
};

// FUNCTION: 009086d0
void HUDCinema::vf02(Stream* stream, Info* info)
{
    HUD::vf02(stream, info);
    if (info->version <= 0) {
        int count = elements.size();
        stream->transfer(&count, sizeof(count));
        for (int i = 0; i < count; ++i)
            elements[i]->write(stream, info);
    }
}
