// What a camera sees at one moment: the drawing steps of a frame and the values that the shaders get. Only what the
// files here use. Snapshot, DrawCommand and DrawBucket are names of the exe, the others are ours.
#pragma once

#include "Array.h"
#include "Color.h"
#include "DirectXBuffers.h"
#include "ElementalHeap.h"
#include "ElementalView.h"
#include "HeapArray.h"
#include "Node.h"
#include "ResourceId.h"
#include "Vec4.h"

namespace DirectX { class Effect; }
namespace sr { struct LightList; }

// Settings of the graphics.
extern int g_shaderDetail;                                             // 0x0110128c  0 is the best one, see Rasterizer::CompileEffect
extern int g_numShadowPictures;                                        // 0x01101278

namespace Elemental
{
class Atom;
class BaseTexture;
class Camera;
class CameraState;
class Element;
class ShaderBall;
class Shader;
struct ShaderPass;
class Snapshot;
enum PrimitiveType { kTriangleList = 4 };

inline void TransformPoint(Vec3& out, const Vec4& point, const Matrix4x3& matrix)
{
    out.x = matrix[1][0] * point.y + matrix[0][0] * point.x + matrix[2][0] * point.z + matrix[3][0];
    out.y = matrix[1][1] * point.y + matrix[0][1] * point.x + matrix[2][1] * point.z + matrix[3][1];
    out.z = matrix[1][2] * point.y + matrix[0][2] * point.x + matrix[2][2] * point.z + matrix[3][2];
}

const Matrix4x3& GetIdentityMatrix() throw();                          // 0x005451f0

// One value that a shader gets.
class Parameter
{
public:
    // Where the value stands. There is a copy for each type.
    void GetAddress(Snapshot* snapshot, Matrix4x3** out);              // 0x0057f620
    void GetAddress(Snapshot* snapshot, int** out);                    // 0x0057f6c0
    void GetAddress(Snapshot* snapshot, float** out);                  // 0x0057f6a0
    void GetAddress(Snapshot* snapshot, const Vec4** out);             // 0x0057f660
    void GetAddress(Snapshot* snapshot, const Color** out);            // 0x0057f680
    void GetAddress(Snapshot* snapshot, const wchar_t** out);          // 0x0057f700
    // Gives the value to the effect. value: only its second number is used, the place as Direct3D knows it.
    void Apply(Snapshot* snapshot, DirectX::Effect* effect, const ShaderPass* pass, const void* const* value);   // 0x0057f840
};

// The numbers of the values. Only those that the files here use.
enum ParameterNumber
{
    kTextPlace          = 0x07,
    kTextColor          = 0x08,
    kTextScale          = 0x0a,
    kUnknown0C          = 0x0c,
    kUnknown0D          = 0x0d,
    kBoneMatrices       = 0x12,
    kTextureSizes       = 0x2e,
    kEffectStep         = 0x31,
    kBlendShapeWeights  = 0x34,
    kText               = 0x3b,
    kMix                = 0x3f
};

// A group of values for the shaders. A group inside another one only holds what is different.
class ParameterScope
{
public:
    ParameterScope* EnsureSorted(Snapshot* snapshot);                  // 0x00554150
    // False when there is no room.
    bool AddPlace(Snapshot* snapshot, const Matrix4x3& place, int unknown);   // 0x005530a0
    // The value may stand in an outer group. 0: there is none.
    Parameter* Find(Snapshot* snapshot, int number);                   // 0x00553f30
    // These five return 0 when there is no room.
    Parameter* AddFloat(Snapshot* snapshot, int number, float value);  // 0x00552a50
    Parameter* AddInt(Snapshot* snapshot, int number, int value);      // 0x00552ab0
    Parameter* AddVector4(Snapshot* snapshot, int number, const Vec4& value);   // 0x005525d0
    Parameter* AddColor(Snapshot* snapshot, int number, const Vec4& value);   // 0x00552560
    Parameter* AddText(Snapshot* snapshot, int number, const wchar_t* text);   // 0x00552b70
    Parameter* AddMatrix(Snapshot* snapshot, int number, const Matrix4x4& value);   // 0x005524f0
    Parameter* AddTexture(Snapshot* snapshot, int number, BaseTexture* texture);   // 0x00552b10
    // For values that stay where they are.
    Parameter* AddVectorsInPlace(Snapshot* snapshot, int number, const Vec4* values, int count);   // 0x00552e60
    // count < 0: all of them. 0 when there is no room.
    int AddVectors(Snapshot* snapshot, int number, Array<Vec4>* values, int count);   // 0x00553fc0
    // Gives out the place where the matrices are to be written. 0 when there is no room.
    int AddBoneMatrices(Snapshot* snapshot, int unknown, Matrix4x3** out, int count);   // 0x00551260
    Matrix4x3* GetPlaceSeenFromCamera(Matrix4x3* out, Snapshot* snapshot);   // 0x00554370
    const Matrix4x3* GetWorldPlace(Snapshot* snapshot);                // 0x00554220
    // These two remember where they found the matrix.
    const Matrix4x3* FindWorldPlace(Snapshot* snapshot);               // 0x00554c50
    const Matrix4x3* FindView(Snapshot* snapshot);                     // 0x00554cd0
    bool HasMatrices() const { return m_worldPlace != 0 && m_view != 0; }
    bool HasLights() const { return m_lights != 0; }
    // The name is a guess.
    bool IsLit(const Bounds* bounds);                                  // 0x005518f0

    // The one that this one adds to.
    ParameterScope* GetOuter() const { return m_outer; }

private:
    int   m_unknown00;                                                 // +0x00
    ParameterScope* m_outer;                                           // +0x04
    int   m_unknown08[2];                                              // +0x08
    int   m_worldPlace;                                                // +0x10  where these two stand, 0: nowhere
    int   m_view;                                                      // +0x14
    int   m_unknown18;                                                 // +0x18
public:
    int   m_kind;                                                      // +0x1c  chooses the shaders, 20 for smoke; a guess
private:
    void* m_lights;                                                    // +0x20  a guess. -1: all of them
    int   m_unknown24[5];                                              // +0x24
};

// One step of drawing: a shape with everything that it needs.
class DrawCommand : public ParameterScope
{
public:
    // Gives the effect the values that the shader wants to have for the bucket.
    void ApplyParameters(Snapshot* snapshot, DirectX::Effect* effect, const ShaderPass* pass, int bucket);   // 0x0057f890

    Atom*       m_atom;                                                // +0x38
    ShaderBall* m_shaderBall;                                          // +0x3c
    Shader*     m_shader;                                              // +0x40
    BaseTexture* m_textures[16];                                       // +0x44  one for each place of the shader
    unsigned    m_distanceKey;                                         // +0x84  for the sorting by distance
};

// Drawing steps that are drawn together, in an order of their own.
class DrawBucket
{
public:
    enum Order { kByShader, kFarToNear, kNearToFar, kUnsorted };

    explicit DrawBucket(int number);                                   // 0x0057e2d0
    virtual ~DrawBucket() {}                                           // 0x0057e3a0
    virtual void Draw(Snapshot* snapshot);                             // 0x0057e070

    void Sort(Snapshot* snapshot);                                     // 0x0057de20
    void PrepareCommands(Snapshot* snapshot);                          // 0x0057e0b0
    // Returns the step.
    DrawCommand* Add(DrawCommand* command);                            // 0x0057e460
    void SetOrder(Order order);                                        // 0x0057ea70
    int GetCount() const { return m_count; }

private:
    static void SortByShader(DrawBucket* bucket, Snapshot* snapshot);
    static void SortFarToNear(DrawBucket* bucket, Snapshot* snapshot);
    static void SortNearToFar(DrawBucket* bucket, Snapshot* snapshot);
    static void KeepOrder(DrawBucket* bucket, Snapshot* snapshot);

    Array<DrawCommand*> m_commands;                                    // +0x04
    int  m_count;                                                      // +0x0c
    int  m_number;                                                     // +0x10
    void (*m_sort)(DrawBucket* bucket, Snapshot* snapshot);            // +0x14
};

class Snapshot
{
public:
    virtual ~Snapshot();                                               // the vtable is at 0x00f2862c
    virtual void Clear();                                              // 0x0055aef0  for the next frame
    virtual void PrepareBuckets();                                     // 0x005557e0
    virtual void BeginDraw();                                          // 0x0055aae0  does nothing. This name and the next are guesses
    virtual void EndDraw();                                            // 0x0055aaf0  does nothing
    virtual void Draw();                                               // 0x00555820
    virtual void Vf06();                                               // 0x00554e10  does nothing

    void DrawIfVisible(Element* element, ParameterScope* scope);       // 0x00555780
    ParameterScope* NewCameraScope(Camera* camera);                    // 0x0055c9b0  0 when there is no room
    // For all that is drawn from now on, unless the place is locked.
    void ClearTextures();                                              // 0x0055cc50
    void SetTexture(BaseTexture* texture, int number);                 // 0x0055cbf0  only while nothing else holds this place
    ParameterScope* NewScope(ParameterScope* outer);                   // 0x005583f0
    // 0 when there is no room.
    DrawCommand* NewDrawCommand(ParameterScope* scope, Atom* atom, ShaderBall* shaderBall, Shader* shader);   // 0x0055c7c0
    // A copy that belongs to this one. 0 when there is no room or its shape does not want to be drawn here.
    DrawCommand* CopyDrawCommand(DrawCommand* command);                // 0x0055c930
    // Two steps without a material: one for the depth, one for the shadows. The names are guesses.
    void AddDepthCommand(ParameterScope* scope, void* vertexBuffer, void* indexBuffer, PrimitiveType type, unsigned short firstVertex,
                         unsigned short numVertices, unsigned short firstIndex, unsigned short numIndices, unsigned char vertexSize);    // 0x0055cb30
    void AddShadowCommand(ParameterScope* scope, void* vertexBuffer, void* indexBuffer, PrimitiveType type, unsigned short firstVertex,
                          unsigned short numVertices, unsigned short firstIndex, unsigned short numIndices, unsigned char vertexSize);   // 0x0055cb90
    // The outer one when the element cannot be seen and onlyIfVisible is set.
    ParameterScope* OpenScope(ParameterScope* outer, Element* element, bool onlyIfVisible);   // 0x00558570

    int            m_unknown10[7];                                     // +0x10  cl leaves room in front because of the matrix
    const Element* m_insideElement;                                    // +0x2c  is completely in view, and so are its children
    Matrix4x3      m_cameraPlace;                                      // +0x30
    Matrix4x3      m_view;                                             // +0x60  from the world to the camera
    Matrix4x3      m_lastCameraPlace;                                  // +0x90  these three are those of the frame before
    Matrix4x3      m_lastView;                                         // +0xc0
    Matrix4x4      m_lastProjection;                                   // +0xf0
    DirectX::Viewport m_viewport;                                      // +0x130
    Matrix4x4      m_viewportMatrix;                                   // +0x150
    Plane          m_planes[6];                                        // +0x190  what lies in front of one of them is out of view
    int            m_frame;                                            // +0x1f0  the number of the frame
    int            m_unknown1F4;                                       // +0x1f4
    CameraState*   m_cameraState;                                      // +0x1f8
    bool           m_unknown1FC;                                       // +0x1fc
    Unknown16      m_unknown200;                                       // +0x200
    sr::LightList* m_lights;                                           // +0x210  what shines on the thing that is drawn now
    HeapArray<float, g_elementalHeapReference> m_lightStrengths;       // +0x214  to sort them
    int            m_player;                                           // +0x21c  goes to the names of the buttons in texts
    Array<View>    m_views;                                            // +0x220
    float          m_zoom;                                             // +0x228
    int            m_unknown22C[32];                                   // +0x22c
    int            m_unknown2AC;                                       // +0x2ac
    int            m_unknown2B0[4];                                    // +0x2b0
    bool           m_isLit;                                            // +0x2c0
    bool           m_unknown2C1;                                       // +0x2c1
    // For parts of the map: where they lie in the light maps, see sr::LightingEnv.
    int            m_lightPage;                                        // +0x2c4
    int            m_lightPage2;                                       // +0x2c8
    int            m_lightPlaceList;                                   // +0x2cc
    int            m_lightPlaceIndex;                                  // +0x2d0
    unsigned __int64 m_lightPlaceId;                                   // +0x2d8
    Array<DrawBucket*> m_buckets;                                      // +0x2e0
};
}
