// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// BlenderNodeBase.cpp - the name is ours, the exe does not give the original one away.
// The base class of all animations in the tree of a character. The functions are at 0x004b47b0-0x004b4a10.
#include "BlenderNodeBase.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "Stream.h"

namespace Anim
{
NodeLiteClassData* BlenderNodeBase::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f1e2a8

// FUNCTION: 004b47b0 ?UnregisterClass@BlenderNodeBase@Anim@@SAXXZ
void BlenderNodeBase::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004b47e0 ??0BlenderNodeBase@Anim@@QAE@PAVClassData@@@Z
BlenderNodeBase::BlenderNodeBase(ClassData* classData) : NodeLite(classData) {}

// FUNCTION: 004b4800 ?ReleaseClipsOf@BlenderNodeBase@Anim@@UAEXPAVRig@FasaAnim@@@Z
void BlenderNodeBase::ReleaseClipsOf(FasaAnim::Rig* rig) {}

// FUNCTION: 004b4810 ?Prepare@BlenderNodeBase@Anim@@UAEXPAU?$SizedArray@URigPart@FasaAnim@@@FasaAnim@@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@1@Z
void BlenderNodeBase::Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                              FasaAnim::RedirectionEntries* partEntries)
{
}

// FUNCTION: 004b4820 ?Reset@BlenderNodeBase@Anim@@UAEXXZ
void BlenderNodeBase::Reset() {}

// FUNCTION: 004b4830 ?Stop@BlenderNodeBase@Anim@@UAEXXZ
void BlenderNodeBase::Stop() {}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 004b4840 ??1BlenderNodeBase@Anim@@UAE@XZ
// FUNCTION: 004b4850 ??_GBlenderNodeBase@Anim@@UAEPAXI@Z
BlenderNodeBase::~BlenderNodeBase() {}

// Loads the common part of all animation holders and blenders from a file.
// FUNCTION: 004b4880 ?Load@BlenderNodeBase@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BlenderNodeBase::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    unsigned length;
    NodeLite::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        // A text that is not used any more.
        IO::Read(stream, length);
        if (length > 0)
            stream->Skip(length + 1);
    }
}

// Writes the animation this part belongs to; the rest of the saving is not made for this class.
// FUNCTION: 004b48e0 ?Save@BlenderNodeBase@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BlenderNodeBase::Save(IO::Stream* stream, ErrorList* errors)
{
    NodeLite::Save(stream, errors);
    if (!errors->HasErrors())
    {
        // Load expects the length of a text here, which is never written. The text of the check says just this.
        if (Assert_Message(L"No"))
            __debugbreak();
    }
}

// FUNCTION: 004b4910 ?RegisterClass@BlenderNodeBase@Anim@@SAXXZ
void BlenderNodeBase::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::BlenderNodeBase", NodeLite::s_class, kClassGroupAnimation, 0, 1, s_versions, 0);
}
}
