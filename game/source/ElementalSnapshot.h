// What a camera sees at one moment: the drawing steps of a frame and the values that the shaders get. Only what the
// files here use. Snapshot, DrawCommand and DrawBucket are names of the exe, the others are ours.
#pragma once

#include "Array.h"
#include "Color.h"
#include "DirectXBuffers.h"
#include "ElementalHeap.h"
#include "ElementalStandardTextures.h"
#include "ElementalView.h"
#include "HeapArrayList.h"
#include "Node.h"
#include "ResourceId.h"
#include "ShaderMatrix.h"
#include "Vec4.h"

namespace DirectX { class Effect; }
namespace sr { struct LightList; }
struct Vec2;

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
struct Bounds;
class Light;
class ShaderBall;
class Shader;
struct ShaderPass;
class Snapshot;
struct TonemapSettings;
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
    void GetEffectValuesAddress(Snapshot* snapshot, float** out);      // 0x0057f720  those of AddEffectValues
    // Gives the value to the effect. value: only its second number is used, the place as Direct3D knows it.
    void Apply(Snapshot* snapshot, DirectX::Effect* effect, const ShaderPass* pass, const void* const* value);   // 0x0057f840
    void GetAddress(Snapshot* snapshot, Matrix4x4** out);              // 0x0057f640
    void GetAddress(Snapshot* snapshot, BaseTexture** out);            // 0x0057f6e0  this one gives out the texture itself
    // The same for a value of several numbers of a kind.
    void GetListAddress(Snapshot* snapshot, Matrix4x3** out);          // 0x0057f740
    void GetListAddress(Snapshot* snapshot, Matrix4x4** out);          // 0x0057f760
    void GetListAddress(Snapshot* snapshot, Vec4** out);               // 0x0057f780
    void GetListAddress(Snapshot* snapshot, int** out);                // 0x0057f7c0

    // INLINE: 005556a0 ??4Parameter@Elemental@@QAEAAV01@ABV01@@Z
    Parameter& operator=(const Parameter& other)
    {
        m_number = other.m_number;
        m_place = other.m_place;
        m_type = other.m_type;
        m_count = other.m_count;
        return *this;
    }

    unsigned short m_place;                                            // +0x00  in Snapshot::m_values, in units of 16 bytes
    unsigned short m_count;                                            // +0x02
    unsigned short m_number;                                           // +0x04  a ParameterNumber
    unsigned short m_type;                                             // +0x06  a ParameterType
};

// What kind of value it is. The names are guesses from the functions that make them.
enum ParameterType
{
    kTypePlace = 0, kTypePlaces = 1, kTypeMatrix = 2, kTypeMatrices = 3, kTypeVector = 4, kTypeVectors = 5, kTypeColor = 6, kTypeColors = 7,
    kTypeFloat = 8, kTypeFloats = 9, kTypeInt = 10, kTypeInts = 11, kTypeTexture = 12, kTypeTextures = 13, kTypeEffectValues = 14, kTypeText = 15, kTypeBlock = 16
};
// How many units of 16 bytes the value takes.
unsigned short GetParameterSize(unsigned short type, unsigned short count);   // 0x0057f540

// Where a value stands, for searching: sorted by the numbers of the values.
struct ParameterIndex
{
    int m_index;                                                       // +0x00  in Snapshot::m_parameters
    int m_number;                                                      // +0x04
};

// The numbers of the values. Only those that the files here use.
enum ParameterNumber
{
    kWorldPlace         = 0x00,
    kView               = 0x01,
    kWholeView          = 0x03,
    kTextPlace          = 0x07,
    kTextColor          = 0x08,
    kTextScale          = 0x0a,
    kUnknown0C          = 0x0c,
    kUnknown0D          = 0x0d,
    kEffectValues       = 0x11,                                        // see PixelStorm::ParticleValue
    kBoneMatrices       = 0x12,
    kDebrisValues       = 0x23,                                        // seven vectors for each piece of an sr::srAggregateDebrisPrimitive
    kTextureSizes       = 0x2e,
    kEffectStep         = 0x31,
    kBlendShapeWeights  = 0x34,
    kText               = 0x3b,
    kOpacity            = 0x3e,                                        // the name is a guess
    kMix                = 0x3f,
    kClipPlanes         = 0x43,                                        // six planes for the shaft of a light
    kTexturePart        = 0x45,                                        // width, height, left, top; the names of these four are guesses
    kTextureScales      = 0x47,                                        // four times width, height
    kTextureShifts      = 0x48,                                        // four times left, top
    kTextureTurns       = 0x49,
    kPartColor          = 0x11f,                                       // of an sr::AggregatePart
    kVisibleParts       = 0x19a,                                       // of an sr::srAggregateShape, one number for each
    kLitParts           = 0x1a9
};

// The parts of the world that lights reach.
struct LitAreas
{
    Bounds& operator[](int i);

    int     m_count;                                                   // +0x00
    int     m_unknown04;                                               // +0x04
    Bounds* m_areas;                                                   // +0x08
};

// A group of values for the shaders. A group inside another one only holds what is different.
class ParameterScope
{
public:
    // INLINE: 00555510 ??0ParameterScope@Elemental@@QAE@XZ
    ParameterScope() {}
    // The exe calls the class DrawCommand, and DrawCommand below DrawPrimitiveCommand.
    __forceinline ParameterScope(const ParameterScope& other)
        : m_outer(other.m_outer), m_first(other.m_first), m_count(other.m_count), m_isSorted(other.m_isSorted),
          m_worldPlace(other.m_worldPlace), m_view(other.m_view), m_wholeView(other.m_wholeView), m_kind(other.m_kind), m_lights(other.m_lights),
          m_firstSorted(other.m_firstSorted), m_numSorted(other.m_numSorted), m_firstWanted(other.m_firstWanted),
          m_numWanted(other.m_numWanted), m_unknown34(other.m_unknown34)
    {
    }
    virtual void FilterParameters(Snapshot* snapshot);                 // 0x00551420
    virtual void Vf01();                                               // 0x005556d0  empties the group

    // An empty group. It takes the values that it does not have from the outer one.
    void Init(Snapshot* snapshot, ParameterScope* outer);              // 0x00551710
    // The place of the value in the store, also when it belongs to an outer group. -1: there is none.
    int FindIndex(Snapshot* snapshot, unsigned short number);          // 0x005523d0
    // The same, only in the sorted list.
    int FindSorted(Snapshot* snapshot, unsigned short number);         // 0x005518a0
    // For a walk through the values that the shader needs, in the order of their numbers.
    bool StartWalk(Snapshot* snapshot);                                // 0x005518d0  false: there are none
    Parameter* FindNext(Snapshot* snapshot, unsigned short number);    // 0x00553e40
    void Sort(Snapshot* snapshot);                                     // 0x00553ab0
    // Room for a value. 0 when there is none left.
    Parameter* AddValue(Snapshot* snapshot, int number, int type, int count);   // 0x005510a0
    // The value is a part of one that is already there.
    Parameter* AddPart(Snapshot* snapshot, const Parameter* whole, int offset, unsigned short number, int type,
                       unsigned short count);                          // 0x005510f0
    Parameter* AddPartAgain(Snapshot* snapshot, const Parameter* whole, int offset, unsigned short number, int type,
                            unsigned short count);                     // 0x00551140  the same
    ParameterScope* EnsureSorted(Snapshot* snapshot);                  // 0x00554150
    // False when there is no room.
    bool AddPlace(Snapshot* snapshot, const Matrix4x3& place, int unknown);   // 0x005530a0
    // The value may stand in an outer group. 0: there is none.
    Parameter* Find(Snapshot* snapshot, int number);                   // 0x00553f30
    // The same and gives out where the numbers stand.
    Parameter* FindInts(Snapshot* snapshot, int number, int** out);    // 0x006ac210
    Parameter* FindMatrix(Snapshot* snapshot, int number, Matrix4x3** out);   // 0x005541a0
    Parameter* FindMatrix(Snapshot* snapshot, int number, Matrix4x4** out);   // 0x005541e0
    Parameter* FindMatrixList(Snapshot* snapshot, int number, Matrix4x3** out);   // 0x00554bd0
    Parameter* FindMatrixList(Snapshot* snapshot, int number, Matrix4x4** out);   // 0x00554c10
    // These five return 0 when there is no room.
    Parameter* AddFloat(Snapshot* snapshot, int number, float value);  // 0x00552a50
    Parameter* AddInt(Snapshot* snapshot, int number, int value);      // 0x00552ab0
    Parameter* AddVector4(Snapshot* snapshot, int number, const Vec4& value);   // 0x005525d0
    Parameter* AddVector3(Snapshot* snapshot, int number, const Vec3& value);   // 0x00552640
    Parameter* AddColor(Snapshot* snapshot, int number, const Vec4& value);   // 0x00552560
    Parameter* AddMatrix(Snapshot* snapshot, int number, const Matrix4x3& value);   // 0x00552480
    // The same for the types of ShaderMatrix.h.
    Parameter* AddMatrix(Snapshot* snapshot, int number, const ShaderMatrix4x4& value);   // 0x00552780
    Parameter* AddMatrix(Snapshot* snapshot, int number, const ShaderMatrix4x3& value);   // 0x00552860
    Parameter* AddVector4(Snapshot* snapshot, int number, const ShaderVec4& value);   // 0x005527f0
    Parameter* AddColor(Snapshot* snapshot, int number, const ShaderVec4& value);   // 0x00552900
    Parameter* AddVector3(Snapshot* snapshot, int number, const ShaderVec3& value);   // 0x00552970
    Parameter* AddVector2(Snapshot* snapshot, int number, const ShaderVec2& value);   // 0x005529e0
    Parameter* AddVector2(Snapshot* snapshot, int number, const Vec2& value);   // 0x00552720
    // Chooses how places become places on the screen. 0: as before. False when there is no room.
    bool AddProjection(Snapshot* snapshot, int kind);                  // 0x005535c0
    Parameter* AddText(Snapshot* snapshot, int number, const wchar_t* text);   // 0x00552b70
    Parameter* AddMatrix(Snapshot* snapshot, int number, const Matrix4x4& value);   // 0x005524f0
    Parameter* AddTexture(Snapshot* snapshot, int number, BaseTexture* texture);   // 0x00552b10
    Parameter* AddEffectValues(Snapshot* snapshot, int number, const float* values);   // 0x00552c00  sixteen numbers
    // It copies the values, against its name.
    Parameter* AddVectorsInPlace(Snapshot* snapshot, int number, const Vec4* values, int count);   // 0x00552e60
    // Copies of whole lists. The store must have room for them, or the result is 0.
    Parameter* AddBlock(Snapshot* snapshot, int number, const void* data, int size);   // 0x00552c70  any bytes
    Parameter* AddMatrices(Snapshot* snapshot, int number, const Matrix4x3* values, int count);   // 0x00552ce0
    Parameter* AddMatrices(Snapshot* snapshot, int number, const Matrix4x4* values, int count);   // 0x00552d60
    Parameter* AddColors(Snapshot* snapshot, int number, const Vec4* values, int count);   // 0x00552de0
    Parameter* AddFloats(Snapshot* snapshot, int number, const float* values, int count);   // 0x00552ee0
    Parameter* AddInts(Snapshot* snapshot, int number, const int* values, int count);   // 0x00552f60
    // The same. count < 0: all of the array.
    Parameter* AddMatrices(Snapshot* snapshot, int number, Array<Matrix4x3>* values, int count);   // 0x00553f60
    Parameter* AddMatrices(Snapshot* snapshot, int number, Array<Matrix4x4>* values, int count);   // 0x00553f80
    Parameter* AddColors(Snapshot* snapshot, int number, Array<Vec4>* values, int count);   // 0x00553fa0
    Parameter* AddFloats(Snapshot* snapshot, int number, Array<float>* values, int count);   // 0x00553fe0
    Parameter* AddInts(Snapshot* snapshot, int number, Array<int>* values, int count);   // 0x00554000
    // Gives out the place where the vectors are to be written. 0 when there is no room.
    Parameter* AddVectorSpace(Snapshot* snapshot, int number, Vec4** out, int count);   // 0x005512c0
    // count < 0: all of them. 0 when there is no room.
    Parameter* AddVectors(Snapshot* snapshot, int number, Array<Vec4>* values, int count);   // 0x00553fc0
    // Gives out the place where the matrices are to be written. 0 when there is no room.
    Parameter* AddBoneMatrices(Snapshot* snapshot, int unknown, Matrix4x3** out, int count);   // 0x00551260
    Parameter* AddMatrixSpace(Snapshot* snapshot, int number, Matrix4x4** out, int count);   // 0x00551200
    Matrix4x3* AddPlaceSpace(Snapshot* snapshot, int number, int count);   // 0x00552fe0
    // These note where the value stands.
    Parameter* SetWorldPlace(Snapshot* snapshot, const Matrix4x3& place);   // 0x00553040  0: there is no room
    void SetView(Snapshot* snapshot, const Matrix4x3& view);           // 0x00553060
    void SetWholeView(Snapshot* snapshot, const Matrix4x4& view);      // 0x00553080
    // The same as AddPlace, with the other kind of matrix.
    bool AddPlaceAgain(Snapshot* snapshot, const Matrix4x3& place, int view);   // 0x00554020
    Matrix4x3* GetPlaceSeenFromCamera(Matrix4x3* out, Snapshot* snapshot);   // 0x00554370
    Matrix4x3& CopyPlaceSeenFromCamera(Matrix4x3& out, Snapshot* snapshot);   // 0x00554760  the same
    const Matrix4x3* GetView(Snapshot* snapshot);                      // 0x00554290
    const Matrix4x3* GetWorldPlace(Snapshot* snapshot);                // 0x00554220
    // These two remember where they found the matrix.
    const Matrix4x3* FindWorldPlace(Snapshot* snapshot);               // 0x00554c50
    const Matrix4x3* FindView(Snapshot* snapshot);                     // 0x00554cd0
    const Matrix4x4* FindWholeViewAndKeep(Snapshot* snapshot);         // 0x00554d50
    // From the object to the picture. 0: there is none. The name is a guess.
    const Matrix4x4* FindWholeView(Snapshot* snapshot);                // 0x00554300
    bool HasMatrices() const { return m_worldPlace != 0 && m_view != 0; }
    bool HasLights() const { return m_lights != 0; }
    // The name is a guess.
    bool IsLit(const Bounds* bounds);                                  // 0x005518f0
    bool IsBallLit(const Vec4* ball);                                  // 0x00551950
    // Gives out the place where the numbers are to be written. 0 when there is no room.
    Parameter* AddInts(Snapshot* snapshot, int number, int** out, int count);   // 0x005511a0

    // The one that this one adds to.
    // Whether some light reaches the bounds; notes the answer for all that is drawn with these values.
    bool TestLightsOnBox(const Bounds* bounds);                        // 0x00553eb0
    bool TestLightsOnBall(const Bounds* bounds);                       // 0x00553ee0
    void SetKind(int kind) { m_kind = kind; }
    void SetLights(void* lights) { m_lights = (LitAreas*)lights; }
    Parameter* GetWorldPlaceParameter() const { return m_worldPlace; }
    ParameterScope* GetOuter() const { return m_outer; }
    void SetOuter(ParameterScope* outer) { m_outer = outer; }

protected:
    // The shader needs all values, so that no list of its own is needed.
    void WantAll()
    {
        m_firstWanted = m_firstSorted;
        m_numWanted = m_numSorted;
    }
    void Count(unsigned short index)
    {
        if (m_count == 0)
            m_first = index;
        ++m_count;
    }
    Parameter* Add(Snapshot* snapshot, int number, int type, int count);
    Parameter* FindInPlace(Snapshot* snapshot, int number);
    template <class T> Parameter* FindMatrixInPlace(Snapshot* snapshot, int number, T** out);
    template <class T> Parameter* FindMatrixListInPlace(Snapshot* snapshot, int number, T** out);

    ParameterScope* m_outer;                                           // +0x04
    unsigned short m_first;                                            // +0x08  the values of this group in Snapshot::m_parameters
    unsigned short m_count;                                            // +0x0a
    bool  m_isSorted;                                                  // +0x0c
    Parameter* m_worldPlace;                                           // +0x10  where these three stand, 0: nowhere
    Parameter* m_view;                                                 // +0x14
    Parameter* m_wholeView;                                            // +0x18
public:
    int   m_kind;                                                      // +0x1c  chooses the shaders, 20 for smoke; a guess
protected:
    LitAreas* m_lights;                                                // +0x20  a guess. -1: all of them
    int   m_firstSorted;                                               // +0x24  in Snapshot::m_sortedParameters, with those of the outer groups
    int   m_numSorted;                                                 // +0x28
    int   m_firstWanted;                                               // +0x2c  the part of them that the shader needs
    int   m_numWanted;                                                 // +0x30
    int   m_unknown34;                                                 // +0x34
};

// One step of drawing: a shape with everything that it needs.
class DrawCommand : public ParameterScope
{
public:
    // INLINE: 00556b40 ??0DrawCommand@Elemental@@QAE@XZ
    DrawCommand() {}
    __forceinline DrawCommand(const DrawCommand& other)
        : ParameterScope(other), m_atom(other.m_atom), m_shaderBall(other.m_shaderBall), m_shader(other.m_shader)
    {
        for (int i = 0; i < 16; ++i)
            m_textures[i] = other.m_textures[i];
        m_distanceKey = other.m_distanceKey;
    }
    // Keeps only those values that the shader needs.
    virtual void FilterParameters(Snapshot* snapshot);                 // 0x0057f900
    virtual void Vf01();                                               // 0x0057f880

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

    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    explicit DrawBucket(int number);                                   // 0x0057e2d0
    virtual ~DrawBucket() {}                                           // 0x0057e3a0
    virtual void Draw(Snapshot* snapshot);                             // 0x0057e070

    void Sort(Snapshot* snapshot);                                     // 0x0057de20
    void PrepareCommands(Snapshot* snapshot);                          // 0x0057e0b0
    // Returns the step.
    DrawCommand* Add(DrawCommand* command);                            // 0x0057e460
    void SetOrder(Order order);                                        // 0x0057ea70
    int GetCount() const { return m_count; }
    int GetCountByCall() const;                                        // 0x0057de40  the same, where the exe calls it
    // INLINE: 00554de0 ?IsEmpty@DrawBucket@Elemental@@QBE_NXZ
    bool IsEmpty() const { return m_count == 0; }
    void Resize(int size);                                             // 0x0057e3c0  keeps the steps that fit
    // Drops all steps; the room stays.
    // INLINE: 00554df0 ?Clear@DrawBucket@Elemental@@QAEXXZ
    void Clear() { m_count = 0; }
    DrawCommand** GetCommands() { return m_commands.GetData(); }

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

// 16 bytes in the store for the values.
struct ValueBlock
{
    int m_words[4];
};

// Not understood. Nothing calls the functions for it.
struct NumberedEntry
{
    int m_unknown00;                                                   // +0x00
    int m_number;                                                      // +0x04
    int m_unknown08;                                                   // +0x08
};

// A thing of which only the depth is drawn, for the picture or for a shadow. The matrices are turned over, as shaders want them.
struct DepthItem
{
    __forceinline void Set(const Matrix4x3& place, const Matrix4x4& view, void* vertexBuffer, void* indexBuffer, PrimitiveType type,
                           int firstVertex, int numVertices, int firstIndex, int numIndices, int vertexSize)
    {
        m_type = type;
        m_firstVertex = firstVertex;
        m_numVertices = numVertices;
        m_firstIndex = firstIndex;
        m_numIndices = numIndices;
        m_vertexBuffer = vertexBuffer;
        m_indexBuffer = indexBuffer;
        m_vertexSize = vertexSize;
        m_view[0][0] = view[0][0]; m_view[0][1] = view[1][0]; m_view[0][2] = view[2][0]; m_view[0][3] = view[3][0];
        m_view[1][0] = view[0][1]; m_view[1][1] = view[1][1]; m_view[1][2] = view[2][1]; m_view[1][3] = view[3][1];
        m_view[2][0] = view[0][2]; m_view[2][1] = view[1][2]; m_view[2][2] = view[2][2]; m_view[2][3] = view[3][2];
        m_view[3][0] = view[0][3]; m_view[3][1] = view[1][3]; m_view[3][2] = view[2][3]; m_view[3][3] = view[3][3];
        m_place[0][0] = place[0][0]; m_place[0][1] = place[1][0]; m_place[0][2] = place[2][0]; m_place[0][3] = place[3][0];
        m_place[1][0] = place[0][1]; m_place[1][1] = place[1][1]; m_place[1][2] = place[2][1]; m_place[1][3] = place[3][1];
        m_place[2][0] = place[0][2]; m_place[2][1] = place[1][2]; m_place[2][2] = place[2][2]; m_place[2][3] = place[3][2];
    }

    float m_place[3][4];                                               // +0x00
    float m_view[4][4];                                                // +0x30
    void* m_vertexBuffer;                                              // +0x70
    void* m_indexBuffer;                                               // +0x74
    int   m_type;                                                      // +0x78
    int   m_firstVertex;                                               // +0x7c
    int   m_numVertices;                                               // +0x80
    int   m_firstIndex;                                                // +0x84
    int   m_numIndices;                                                // +0x88
    int   m_vertexSize;                                                // +0x8c
};

class Snapshot
{
public:
    void DrawDepthItems();                                             // 0x00557050  the things of which only the depth is needed

    // How much room there is for drawing steps, values and the like.
    Snapshot(int numNumbers, int numCommands, int numScopes, int numValues, int numParameters, int numDepthItems);   // 0x00559e10
    virtual ~Snapshot();                                               // the vtable is at 0x00f2862c
    virtual void Clear();                                              // 0x0055aef0  for the next frame
    virtual void PrepareBuckets();                                     // 0x005557e0
    virtual void BeginDraw();                                          // 0x0055aae0  does nothing. This name and the next are guesses
    virtual void EndDraw();                                            // 0x0055aaf0  does nothing
    virtual void Draw();                                               // 0x00555820
    // For the brightness and the colors of the picture.
    virtual void Vf06(TonemapSettings* settings);                      // 0x00554e10  does nothing

    void DrawIfVisible(Element* element, ParameterScope* scope);       // 0x00555780
    // Draws what throws shadows. numLights: 1 or 2; the name is a guess.
    void DrawShadows(int numLights);                                   // 0x00557120
    int GetNumCommands(int bucket);                                    // 0x00555b40
    // Whether the things that are collected from now on need light.
    void AllowLight() { m_isLit = true; }
    void ForbidLight() { m_isLit = false; }
    // How many steps there are in all.
    int GetNumCommands() const { return m_commands.GetCount(); }
    // For parts of the map, see m_lightPage. A place of -1: none.
    void SetLightPages(int page, int page2) { m_lightPage = page; m_lightPage2 = page2; }
    void ClearLightPages() { m_lightPage = -1; m_lightPage2 = -1; }
    void SetLightPlaceList(int list) { m_lightPlaceList = list; }
    void SetLightPlace(int index, unsigned __int64 id) { m_lightPlaceIndex = index; m_lightPlaceId = id; }
    void ClearLightPlace() { m_lightPlaceIndex = -1; m_lightPlaceId = 0; }
    void SetUnknown2C1(bool value) { m_unknown2C1 = value; }
    ParameterScope* NewCameraScope(Camera* camera);                    // 0x0055c9b0  0 when there is no room
    // Room for a value and its record; gives out the number of the record. 0 when there is none left.
    Parameter* NewParameter(unsigned short* index, unsigned short number, int type, int count);   // 0x00558880
    // A record for a part of a value that is already there.
    Parameter* NewPart(const unsigned short* place, unsigned short offset, unsigned short* index, unsigned short number, int type,
                       unsigned short count);                          // 0x005591c0
    // Copies some records behind the others and gives out where they stand now.
    Parameter* CopyParameters(unsigned short* first, unsigned short count);   // 0x00558b40
    NumberedEntry* AddNumber(int number);                              // 0x005585d0  0 when there is no room
    NumberedEntry* AddNumbers(int number, int count);                  // 0x00558710  the same number several times
    DrawCommand* NewDrawCommand();                                     // 0x0055c5f0
    DepthItem* NewDepthItem();                                         // 0x00558ce0
    DepthItem* NewShadowItem();                                        // 0x00558f50
    // INLINE: 00551860 ?GetView@Snapshot@Elemental@@QAEPAUView@2@H@Z
    View* GetView(int i) { return &m_views[i]; }
    char* GetValues(const Parameter* parameter) { return (char*)&m_values[0] + parameter->m_place * 16; }
    template <class T> T& GetValue(const Parameter* parameter) { return (T&)m_values[parameter->m_place]; }
    void DeleteBuckets();                                              // 0x00555740
    void CreateBuckets();                                              // 0x00556e00
    void ResizeBuckets(int size);                                      // 0x00555b00
    // For the constructor.
    static void SetUpLight(Light* light, const wchar_t* name, bool isEverywhere, Matrix4x3& place);
    void SetCameraValues(ParameterScope* scope, Camera* camera);       // 0x00559370  what every shader gets
    void GetProjectionValues(float* nearDistance, float* farDistance, float* angle, float* aspect, int view) const;   // 0x00555910
    void SetParallelProjection(float nearDistance, float farDistance, float width, float height, int view);   // 0x00555950
    void SetProjection(float nearDistance, float farDistance, const float& angle, float aspect, int view);   // 0x005559d0
    void ClearTexture(int number);                                     // 0x0055cc30  unless its place is locked
    __forceinline BaseTexture* FindTexture(int number)
    {
        BaseTexture* texture = m_textures.m_textures[number];
        if (texture == 0)
            texture = g_standardTextures->m_textures[number];
        return texture;
    }
    // From this one, or the standard texture.
    BaseTexture* GetTexture(int number);                               // 0x00557410
    // For all that is drawn from now on, unless the place is locked.
    void ClearTextures();                                              // 0x0055cc50
    void SetTexture(BaseTexture* texture, int number);                 // 0x0055cbf0  only while nothing else holds this place
    ParameterScope* NewScope(ParameterScope* outer);                   // 0x005583f0
    // 0 when there is no room.
    DrawCommand* NewDrawCommand(ParameterScope* scope, Atom* atom, ShaderBall* shaderBall, Shader* shader);   // 0x0055c7c0
    DrawCommand* CloneDrawCommand(DrawCommand* command);               // 0x0055c760  a copy that belongs to this one
    // The same. 0 when there is no room or its shape does not want to be drawn here.
    DrawCommand* CopyDrawCommand(DrawCommand* command);                // 0x0055c930
    // Makes a step and puts it into the bucket.
    DrawCommand* AddDrawCommand(ParameterScope* scope, Atom* atom, ShaderBall* shaderBall, Shader* shader, int bucket);   // 0x0055c970
    // Two steps without a material: one for the depth, one for the shadows. The names are guesses.
    void AddDepthCommand(ParameterScope* scope, void* vertexBuffer, void* indexBuffer, PrimitiveType type, int firstVertex,
                         int numVertices, int firstIndex, int numIndices, int vertexSize);   // 0x0055cb30
    void AddShadowCommand(ParameterScope* scope, void* vertexBuffer, void* indexBuffer, PrimitiveType type, int firstVertex,
                          int numVertices, int firstIndex, int numIndices, int vertexSize);   // 0x0055cb90
    // The same for a thing with a place of its own. False when a buffer is missing or there is no room.
    bool AddDepthItem(const Matrix4x3& place, const Matrix4x4& view, void* vertexBuffer, void* indexBuffer, PrimitiveType type,
                      int firstVertex, int numVertices, int firstIndex, int numIndices, int vertexSize);   // 0x00558e30
    bool AddShadowItem(const Matrix4x3& place, const Matrix4x4& view, void* vertexBuffer, void* indexBuffer, PrimitiveType type,
                       int firstVertex, int numVertices, int firstIndex, int numIndices, int vertexSize);   // 0x005590a0
    // The outer one when the element cannot be seen and onlyIfVisible is set.
    ParameterScope* OpenScope(ParameterScope* outer, Element* element, bool onlyIfVisible);   // 0x00558570

    // How many entries of the lists below were needed at most, also those for which there was no room. Clear makes the lists larger.
    int            m_neededCommands;                                   // +0x10  cl leaves room in front because of the matrix
    int            m_neededScopes;                                     // +0x14
    int            m_neededNumbers;                                    // +0x18
    int            m_neededValues;                                     // +0x1c
    int            m_neededDepthItems;                                 // +0x20
    int            m_neededShadowItems;                                // +0x24
    int            m_neededParameters;                                 // +0x28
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
    HeapArrayList<DrawCommand, g_elementalArrayHeapReference> m_commands;   // +0x22c
    HeapArrayList<ParameterScope, g_elementalArrayHeapReference> m_scopes;   // +0x23c
    HeapArrayList<NumberedEntry, g_gameHeapReference> m_numbers;       // +0x24c
    HeapArrayList<ValueBlock, g_elementalArrayHeapReference> m_values;   // +0x25c  the values themselves, one after the other
    HeapArrayList<Parameter, g_elementalArrayHeapReference> m_parameters;   // +0x26c
    HeapArrayList<ParameterIndex, g_elementalArrayHeapReference> m_sortedParameters;   // +0x27c
    HeapArrayList<DepthItem, g_elementalArrayHeapReference> m_depthItems;   // +0x28c
    HeapArrayList<DepthItem, g_elementalArrayHeapReference> m_shadowItems;   // +0x29c
    int            m_unknown2AC;                                       // +0x2ac  these three come from the light manager
    HeapArray<Matrix4x4, g_lightHeapReference> m_unknown2B0;           // +0x2b0
    HeapArray<Vec4, g_lightHeapReference>      m_unknown2B8;           // +0x2b8
    bool           m_isLit;                                            // +0x2c0
    bool           m_unknown2C1;                                       // +0x2c1
    // For parts of the map: where they lie in the light maps, see sr::LightingEnv.
    int            m_lightPage;                                        // +0x2c4
    int            m_lightPage2;                                       // +0x2c8
    int            m_lightPlaceList;                                   // +0x2cc
    int            m_lightPlaceIndex;                                  // +0x2d0
    unsigned __int64 m_lightPlaceId;                                   // +0x2d8
    HeapArray<DrawBucket*, g_elementalArrayHeapReference> m_buckets;                                    // +0x2e0
    // What happens before a bucket is drawn, one function for each. False: it is not drawn.
    typedef bool (*BucketFunction)(Snapshot* snapshot, bool isEmpty);
    HeapArray<BucketFunction, g_elementalArrayHeapReference> m_bucketFunctions;                         // +0x2e8
    StandardTextures m_textures;                                       // +0x2f0  takes the place of g_standardTextures where it has one
};

bool SkipBucket(Snapshot* snapshot, bool isEmpty);                     // 0x00554e30
bool DrawBucketAnyway(Snapshot* snapshot, bool isEmpty);               // 0x00554e20
}
