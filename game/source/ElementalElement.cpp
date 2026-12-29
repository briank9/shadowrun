// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalElement.cpp - the name is ours, the exe does not give the original one away.
// The base of all things in the world of the graphics library. The functions are at 0x00544040-0x005456f0 in the exe. Not here:
//   0x005446d0, 0x00544ce0  TestBall and TestBox, the visibility tests: single registers still differ
#include "ElementalElement.h"
#include "ElementalAtom.h"
#include "ElementalLightManager.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* Element::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f28398

// Which of these is used stands in two bits of the flags.
Element::VisibilityTest Element::s_visibilityTests[4] = { &Element::TestBall, &Element::TestBox, &Element::TestNothing, &Element::TestHidden };

// Balls that look smaller than this are not drawn. 0x010f2dc4
extern const float g_minimumSize;

// FUNCTION: 00544040 ?UnregisterClass@Element@Elemental@@SAXXZ
void Element::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Notes that the loading has started; the mark that it goes on is cleared.
// FUNCTION: 00544070 ?StartLoading@Element@Elemental@@UAEXXZ
void Element::StartLoading() { m_flags = (m_flags & ~kLoadGoesOn) | kLoadStarted; }

// Hands the object to virtual function 14 of the given one, which for groups adds it to the group.
// FUNCTION: 00544090 ?SetParent@Element@Elemental@@UAEXPAV12@@Z
void Element::SetParent(Element* parent) { parent->AddChild(static_cast<Child*>(this)); }

// FUNCTION: 005440b0 ?ChooseVisibilityTest@Element@Elemental@@UAEXXZ
void Element::ChooseVisibilityTest() { m_visibilityTest = s_visibilityTests[(m_flags >> kVisibilityShift) & 3]; }

// FUNCTION: 005440d0 ?TestNothing@Element@Elemental@@IAEHPAVSnapshot@2@@Z
int Element::TestNothing(Snapshot*) { return kPartlyInside; }

// FUNCTION: 005440e0 ?TestHidden@Element@Elemental@@IAEHPAVSnapshot@2@@Z
int Element::TestHidden(Snapshot*) { return kOutside; }

// FUNCTION: 005440f0 ?CollectMeshInfo@Element@Elemental@@UAEXPAX@Z
void Element::CollectMeshInfo(void*) {}

// Gives the object its own group of shader parameters when it is in view.
// FUNCTION: 00544120 ?OpenScope@Element@Elemental@@UAEPAVParameterScope@2@PAVSnapshot@2@PAV32@_N@Z
ParameterScope* Element::OpenScope(Snapshot* snapshot, ParameterScope* outer, bool onlyIfVisible)
{
    return snapshot->OpenScope(outer, this, onlyIfVisible);
}

// Stops the loading of an object for good and drops all file requests that still wait.
// FUNCTION: 00544440 ?StopLoading@Element@Elemental@@UAEXXZ
void Element::StopLoading()
{
    m_flags |= kLoadStopped;
    RequestReference request;
    while ((request = m_waitingRequests.Pop()).m_request != 0)
        request.Cancel(0);
}

// Calls off all file requests of an object and marks it as not loaded.
// FUNCTION: 00544530 ?CancelRequests@Element@Elemental@@UAEXXZ
void Element::CancelRequests()
{
    {
        RequestReference request;
        while ((request = m_waitingRequests.Pop()).m_request != 0)
            request.Cancel(1);
    }
    m_requests.Clear();
    m_flags &= ~kLoadState;
}

// Runs after a file was loaded; tells the object when all of its files are there.
// FUNCTION: 00544620 ?OnFileLoaded@Element@Elemental@@KAHPAUFinishedRequest@IO@@H@Z
int Element::OnFileLoaded(IO::FinishedRequest* request, int unknown)
{
    Element* element = static_cast<Element*>(request->m_request->m_context);
    int result = Atom::OnFileLoaded(request, unknown);
    if ((element->m_flags & kLoadState) == kLoadGoesOn && element->m_requests.AreAllDone())
        element->StopLoading();
    return result;
}

// Notes that the place of an object is up to date and tells the light manager when it moved.
// FUNCTION: 00544670 ?UpdatePlaces@Element@Elemental@@UAEXI@Z
void Element::UpdatePlaces(unsigned what)
{
    m_flags &= ~kHasMoved;
    if ((what & kUpdateLights) && m_lightRecord != -1)
    {
        LightManager* manager = g_lightManager;
        manager->UpdateRecord(this);
    }
}

// Notes that the place of an object is up to date and tells the light manager when it moved; second version.
// FUNCTION: 005446a0 ?UpdateOwnPlace@Element@Elemental@@UAEXI@Z
void Element::UpdateOwnPlace(unsigned what)
{
    m_flags &= ~kHasMoved;
    if ((what & kUpdateLights) && m_lightRecord != -1)
    {
        LightManager* manager = g_lightManager;
        manager->UpdateRecord(this);
    }
}

// Updates the place of an object unless something else controls it.
// FUNCTION: 00544900 ?ShowBounds0@Element@Elemental@@KAXPAV12@@Z
void Element::ShowBounds0(Element* element)
{
    unsigned test = element->m_flags & kVisibility;
    if (test == kTestBall || test == kTestBox)
    {
        Bounds bounds = *element->GetBounds(0);
    }
}

// Calls virtual function 25 of an object with zero when bits 3 and 4 of its flags are both clear or only bit 3 is set; entry 1 of a
// table of six such functions (0x10f2da8).
// FUNCTION: 00544930 ?ShowBounds1@Element@Elemental@@KAXPAV12@@Z
void Element::ShowBounds1(Element* element)
{
    unsigned test = element->m_flags & kVisibility;
    if (test == kTestBall || test == kTestBox)
    {
        Bounds bounds = *element->GetBounds(0);
    }
}

// Calls virtual function 25 of an object with zero when bits 3 and 4 of its flags are both clear or only bit 3 is set; entry 2 of a
// table of six such functions (0x10f2da8).
// FUNCTION: 00544960 ?ShowBounds2@Element@Elemental@@KAXPAV12@@Z
void Element::ShowBounds2(Element* element)
{
    unsigned test = element->m_flags & kVisibility;
    if (test == kTestBall || test == kTestBox)
    {
        Bounds bounds = *element->GetBounds(0);
    }
}

// Calls virtual function 25 with zero and clears the 3-bit number in the flags, when the two bits 0x18 of the flags are 0 or 8.
// FUNCTION: 00544990 ?ShowBounds3@Element@Elemental@@KAXPAV12@@Z
void Element::ShowBounds3(Element* element)
{
    unsigned test = element->m_flags & kVisibility;
    if (test == kTestBall || test == kTestBox)
    {
        Bounds bounds = *element->GetBounds(0);
        element->m_flags &= ~kNumber;
    }
}

// As entry 1 of the table 0x10f2da8, and also clears bits 5 to 7 of the flags; entry 4.
// FUNCTION: 005449d0 ?ShowBounds4@Element@Elemental@@KAXPAV12@@Z
void Element::ShowBounds4(Element* element)
{
    unsigned test = element->m_flags & kVisibility;
    if (test == kTestBall || test == kTestBox)
    {
        Bounds bounds = *element->GetBounds(0);
        element->m_flags &= ~kNumber;
    }
}

// As entry 1 of the table 0x10f2da8, and also clears bits 5 to 7 of the flags; entry 5.
// FUNCTION: 00544a10 ?ShowBounds5@Element@Elemental@@KAXPAV12@@Z
void Element::ShowBounds5(Element* element)
{
    unsigned test = element->m_flags & kVisibility;
    if (test == kTestBall || test == kTestBox)
    {
        Bounds bounds = *element->GetBounds(0);
        element->m_flags &= ~kNumber;
    }
}

// FUNCTION: 00544b20 ?RegisterClass@Element@Elemental@@SAXXZ
void Element::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::Element", Node::s_class, kClassGroupElemental, 1, 0, s_versions, 0);
}

// Saves the common part of an object: its marks and its place.
// FUNCTION: 00544c20 ?Save@Element@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Element::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_flags, sizeof(m_flags));
        if (!(m_flags & kHasIdentityPlace))
            stream->WriteBytes(&m_worldPlace, sizeof(m_worldPlace));
        stream->WriteBytes(&m_bounds, sizeof(m_bounds));
    }
}

// Takes an object out of the group that holds it.
// FUNCTION: 00544c80 ?RemoveFromParent@Element@Elemental@@UAEXXZ
void Element::RemoveFromParent() { m_parent.LookUp()->RemoveChild(static_cast<Child*>(this)); }

// Returns the matrix for no movement and no rotation.
// FUNCTION: 005451f0 ?GetIdentityMatrix@Elemental@@YAABUMatrix4x3@@XZ
const Matrix4x3& GetIdentityMatrix() throw()
{
    struct Value : Matrix4x3
    {
        Value(float a, float b, float c, float d, float e, float f, float g, float h, float i, float j, float k, float l)
        {
            x.x = a; x.y = b; x.z = c;
            y.x = d; y.y = e; y.z = f;
            z.x = g; z.y = h; z.z = i;
            position.x = j; position.y = k; position.z = l;
        }
    };
    static const Value identity(1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f);   // 0x012799f0
    return identity;
}

// Loads the common part of an object: its marks and its place.
// FUNCTION: 00545280 ?Load@Element@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Element::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        m_parent = 0;
        m_userCount = 0;
        Matrix4x3 place;
        place.SetIdentity();
        SetWorldPlace(place);
        stream->ReadBytes(&m_flags, sizeof(m_flags));
        if (!(m_flags & kHasIdentityPlace))
            stream->ReadBytes(&m_worldPlace, sizeof(m_worldPlace));
        else
            m_worldPlace.CopyFrom(GetIdentityMatrix());
        stream->ReadBytes(&m_bounds, sizeof(m_bounds));
        m_flags |= kHasMoved;
        Element::ChooseVisibilityTest();
    }
}

// Creates the common part of an object that has a place in the world.
// FUNCTION: 005453a0 ??0Element@Elemental@@QAE@PAVClassData@@@Z
Element::Element(ClassData* classData) : Node(classData)
{
    m_parent = 0;
    m_userCount = 0;
    m_bounds.m_ball = Vec4::NoBall();
    m_bounds.m_rotation = NoRotation();
    m_bounds.m_halfSize = Vec3::NoDirection();
    m_unknown78 = Vec3::Origin();
    Matrix4x3 place;
    place.SetIdentity();
    SetWorldPlace(place);
    m_lightRecord = -1;
    m_flags = 0x13;
    m_visibilityTest = s_visibilityTests[2];
}

// Destroys the common part of an object that has a place in the world.
// FUNCTION: 005455d0 ??1Element@Elemental@@UAE@XZ
Element::~Element()
{
    if (m_lightRecord != -1)
        g_lightManager->RemoveRecord(this);
    if (m_parent.LookUp())
        Element::RemoveFromParent();
}

// Runs when a requested file of an object is there and goes on to the next step of loading.
// FUNCTION: 00545690 ?OnRequestDone@Element@Elemental@@UAEXPAUFinishedRequest@IO@@@Z
void Element::OnRequestDone(IO::FinishedRequest* request)
{
    int state = m_flags & kLoadState;
    switch (state)
    {
    case 0:
        if (request->m_request)
            m_waitingRequests.Remove(request);
        StartLoading();
        if (m_requests.AreAllDone())
            StopLoading();
        else
            m_flags = (m_flags & ~kLoadStarted) | kLoadGoesOn;
        break;
    case kLoadStarted:
    case kLoadGoesOn:
        if (request->m_request)
        {
            int number = request->m_request->m_number;
            m_waitingRequests.Add(number);
        }
        break;
    case kLoadStopped:
        if (request->m_request)
            static_cast<RequestReference*>(request)->Cancel(0);
        break;
    }
}
}
