// Decides which lights shine on which objects.
#pragma once

class Node;
class SharedWString;
namespace Adept { class RootJointElement; }

namespace Elemental
{
class BaseTexture;
class Element;
class Light;

// Only what the files here use. The game has its own version, sr::srLightManager.
class LightManager
{
public:
    virtual void Vf00();
    // Gives a lit object or a light a place in the lists. The last four arguments are not understood.
    virtual unsigned AddRecord(Adept::RootJointElement* element, int unknown1, int unknown2, int unknown3, int unknown4);   // 0x007a7260
    // For a thing that somebody holds: it is lit like the other one. The names are guesses.
    virtual void AttachRecord(Element* element, Element* parent);
    virtual void DetachRecord(Element* element);
    // Both are for an element that has a record.
    virtual void RemoveRecord(Element* element);
    virtual void UpdateRecord(Element* element);                       // after it has moved
    virtual void Vf06(int unknown); virtual void Vf07();
    virtual void Vf08(); virtual void Vf09();
    virtual Light* OnLightChanged(Light* light);
    virtual void Vf0B();
    virtual void Vf0C(); virtual void Vf0D(); virtual void Vf0E(); virtual void Vf0F();
    virtual void Vf10();
    virtual Light* CreateLightOfKind(int kind);                        // the name is ours
    virtual void Vf12();
    // Both make a thing that the map data places and return it. The names are a guess.
    virtual Node* CreateLight(const Node* placement, bool unknown);
    virtual void Vf14(); virtual void Vf15();
    virtual Light* FindLight(const SharedWString& name);
    virtual void Vf17();
    virtual void Vf18(); virtual void Vf19(); virtual void Vf1A(); virtual void Vf1B();
    virtual void Vf1C(); virtual void Vf1D(); virtual void Vf1E(); virtual void Vf1F();
    virtual Node* CreateEnvMap(const Node* placement, bool unknown);
    virtual void Vf21(); virtual void Vf22(); virtual void Vf23();
    virtual void Vf24();
    virtual BaseTexture* GetShadowTexture();                           // of the light whose shadow is drawn now; the name is a guess
    // For a saved game. The names are ours.
    virtual void SaveState(IO::Stream* stream, ErrorList* errors);
    virtual void PrepareForLoadState();
    virtual void LoadState(IO::Stream* stream, ErrorList* errors);
    virtual void FinishLoadState();
};
}
extern Elemental::LightManager* g_lightManager;                        // 0x012799ac
