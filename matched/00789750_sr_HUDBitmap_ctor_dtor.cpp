// STATUS: MATCH
// NAME: sr::HUDBitmap::~HUDBitmap
// DOES: [HUD] Destroys a picture of the HUD with its texture.
struct Base {
    virtual ~Base();
    char pad[0xc];
};
struct Bitmap { ~Bitmap(); };
namespace sr {
struct HUDBitmap : Base {
    Bitmap bitmap;
    virtual ~HUDBitmap();
};

// FUNCTION: 00789750
HUDBitmap::~HUDBitmap()
{
}
}
