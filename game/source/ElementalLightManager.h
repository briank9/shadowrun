// Decides which lights shine on which objects. The name of the class comes from the exe, the other names are ours. The game has
// its own version, sr::srLightManager in SrLightManager.h, which says more about what the functions do.
#pragma once

class Node;
class SharedWString;
struct Matrix4x4;
struct ResourceId;
struct Vec4;

namespace Elemental
{
class Atom;
class BaseTexture;
class Element;
class Light;
class ParameterScope;
class Snapshot;

class __declspec(novtable) LightManager
{
public:
    LightManager();                                                    // 0x00543320  puts it into g_lightManager
    virtual ~LightManager();                                           // 0x00543330
    // Gives a lit object or a light a place in the lists and returns its number. The last four arguments are only marks for the record.
    virtual unsigned AddRecord(Element* element, bool unknown1, bool unknown2, bool unknown3, bool unknown4);
    // For a thing that somebody holds: it is lit like the other one.
    virtual void AttachRecord(Element* element, Element* parent);
    virtual void DetachRecord(Element* element);
    // Both are for an element that has a record.
    virtual bool RemoveRecord(Element* element);
    virtual void UpdateRecord(Element* element);                       // after it has moved
    // Update calls the two after it, once per picture.
    virtual void Update(bool isAtOnce);
    virtual void UpdateLights(bool isAtOnce);
    virtual void UpdateLinks(bool isAtOnce);
    virtual void UpdateEntityLighting();
    virtual void OnLightChanged(Light* light);
    virtual void SetUnknown2CC(Light* light);
    virtual Light* GetUnknown2CC();
    virtual void SetUnknown2C8(float value);
    virtual void DrawProjectorPictures(Snapshot* snapshot);
    virtual void DrawShafts(Snapshot* snapshot, ParameterScope* scope, int unknown);
    virtual Light* CreateLightOfKind(int kind, bool castsShadow);
    // Both also add the light.
    virtual Light* AddLightOfKind(int kind);
    virtual Light* AddLightOfKind2(int kind, bool castsShadow);
    // Both make a thing that the map data places and return it. The names are a guess.
    virtual Node* CreateLight(const Node* placement, bool isCopied);
    virtual Light* AddLight(Light* light);
    virtual void RemoveLight(Light* light);
    virtual Light* FindLight(const SharedWString& name);
    virtual Light* GetLight(int number);
    virtual int GetNumLights();
    virtual void Clear();
    virtual void LoadLighting(const ResourceId& id);
    // The object with this name was destroyed.
    virtual void SwitchOffLights(const SharedWString& name);
    virtual Atom* GetVolumeShape();
    virtual bool Vf1D(bool unknown1, int unknown2, int unknown3);
    virtual void ApplyLighting(Snapshot* snapshot, Element* element, ParameterScope* scope);
    virtual void Vf1F(Snapshot* snapshot, ParameterScope* scope);
    virtual Node* CreateEnvMap(const Node* placement, bool isCopied);
    virtual Node* AddEnvMap(Node* map);
    virtual void RemoveEnvMap(Node* map);
    virtual Matrix4x4* GetUnknown04();
    virtual Vec4* GetUnknown0C();
    virtual BaseTexture* GetShadowTexture();                           // of the light whose shadow is drawn now; the name is a guess
    // For a saved game.
    virtual void SaveState(IO::Stream* stream, ErrorList* errors);
    virtual void PrepareForLoadState();
    virtual void LoadState(IO::Stream* stream, ErrorList* errors);
    virtual void FinishLoadState();

    void Unknown6FBB90();                                              // 0x006fbb90  does nothing
};
}
extern Elemental::LightManager* g_lightManager;                        // 0x012799ac
