// STATUS: MATCH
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
