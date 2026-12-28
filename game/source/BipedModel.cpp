// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// BipedModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a character, of the player or of the computer.
// The functions are at 0x007ea480-0x007f40ff in the exe.
#include "BipedModel.h"
#include "ErrorList.h"
#include "KeyedCurve.h"
#include "PoseMath.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
Adept::EntityModelClassData* BipedModel::s_class;

static const unsigned short s_versions[] = { 0, 16, 19, 20, 21, 22, 23, 24, 27, 28, 29, 31, 32, 33, 34, 36, 37, 38, 39, 40, 41, 42, 43, 44, 46,
                                             47, 48, 49, 50, 51, 52, 53, 54, 57, 58 };   // 0x00f4d650

// FUNCTION: 007ea480 ?UnregisterClass@BipedModel@sr@@SAXXZ
void BipedModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Writes what a new character with these settings would read.
// FUNCTION: 007ea4b0 ?SaveNewEntity@BipedModel@sr@@UAEXPAVStream@IO@@@Z
void BipedModel::SaveNewEntity(IO::Stream* stream) { Biped::SaveNew(stream, this); }

// Each entry is a number and the id of a resource.
template <class M>
static __forceinline void WriteMap(IO::Stream* stream, M& map)
{
    int size = (int)map.size();
    IO::Write(stream, size);
    typename M::iterator i = map.begin();
    while (i != map.end())
    {
        typename M::key_type kind = i->first;
        ResourceId id = i->second;
        IO::Write(IO::Write(stream, (int)kind), id);
        ++i;
    }
}

// Writes all settings into the file.
// FUNCTION: 007ed500 ?Save@BipedModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BipedModel::Save(IO::Stream* stream, ErrorList* errors)
{
    ObjectModel::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, m_unknown4F0);
    for (int i = 0; i < 3; ++i)
        IO::Write(stream, m_unknown4F8[i]);
    IO::Write(stream, m_unknown504);
    for (int i = 0; i < 3; ++i)
        IO::Write(stream, m_unknown50C[i]);
    IO::Write(stream, m_unknown51C);
    for (int i = 0; i < 3; ++i)
        IO::Write(stream, m_unknown524[i]);
    IO::Write(stream, m_unknown530);
    for (int i = 0; i < 3; ++i)
        IO::Write(stream, m_unknown538[i]);
    IO::Write(stream, m_unknown4F4);
    IO::Write(stream, m_unknown508);
    IO::Write(stream, m_unknown520);
    IO::Write(stream, m_unknown534);
    IO::Write(stream, m_unknown544);
    IO::Write(stream, m_unknown548);
    IO::Write(stream, m_unknown568);
    IO::Write(stream, m_unknown56C);
    IO::Write(stream, m_unknown570);
    IO::Write(stream, m_unknown574);
    IO::Write(stream, m_unknown578);
    IO::Write(stream, m_unknown57C);
    IO::Write(stream, m_unknown55C);
    IO::Write(stream, m_unknown560);
    IO::Write(stream, m_unknown564);
    IO::Write(stream, m_unknown580);
    IO::Write(stream, m_unknown628);
    IO::Write(stream, g_noResource);
    IO::Write(stream, m_unknown630);
    IO::Write(stream, m_unknown5A4);
    IO::Write(stream, m_unknown5A8);
    IO::Write(stream, m_unknown5AC);
    IO::Write(stream, m_unknown5B0);
    IO::Write(stream, m_unknown5B4);
    IO::Write(stream, m_controlsId);
    IO::Write(stream, m_unknown5CC);
    IO::Write(stream, m_unknown5D0);
    bool hasf5d4 = m_unknown5D4 != 0;
    IO::Write(stream, hasf5d4);
    if (hasf5d4)
        m_unknown5D4->SaveWithLength(stream, errors);
    bool hasf5d8 = m_unknown5D8 != 0;
    IO::Write(stream, hasf5d8);
    if (hasf5d8)
        m_unknown5D8->SaveWithLength(stream, errors);
    WriteMap(stream, m_unknown610);
    WriteMap(stream, m_unknown61C);
    WriteMap(stream, m_techs);
    WriteMap(stream, m_magics);
    int countf810 = m_unknown810.GetSize();
    IO::Write(stream, countf810);
    for (int i = 0; i < countf810; ++i)
        IO::Write(stream, m_unknown810[i]);
    IO::Write(stream, m_unknown818);
    IO::Write(stream, m_unknown65C);
    IO::Write(stream, m_unknown660);
    IO::Write(stream, m_unknown664);
    IO::Write(stream, m_unknown668);
    IO::Write(stream, m_unknown66C);
    IO::Write(stream, m_unknown648);
    WriteMap(stream, m_unknown650);
    IO::Write(stream, m_unknown59C);
    IO::Write(stream, m_unknown6C0);
    IO::Write(stream, m_unknown6C4);
    IO::Write(stream, m_unknown9C9);
    IO::Write(stream, m_unknown9CA);
    IO::Write(stream, m_unknown584);
    IO::Write(stream, m_unknown590);
    IO::Write(stream, m_unknown638);
    IO::Write(stream, m_unknown6C8);
    IO::Write(stream, m_unknown6CC);
    IO::Write(stream, m_unknown6D0);
    IO::Write(stream, m_unknown6D8);
    IO::Write(stream, m_unknown674);
    IO::Write(stream, m_unknown678);
    IO::Write(stream, m_unknown67C);
    IO::Write(stream, m_unknown680);
    IO::Write(stream, m_unknown684);
    IO::Write(stream, m_unknown688);
    IO::Write(stream, m_unknown68C);
    IO::Write(stream, m_unknown690);
    stream->WriteBytes(&m_unknown4B0, sizeof(m_unknown4B0));
    IO::Write(stream, m_unknown698);
    IO::Write(stream, m_unknown694);
    IO::Write(stream, m_unknown480);
    IO::Write(stream, m_unknown488);
    IO::Write(stream, m_unknown670);
    IO::Write(stream, m_unknown6A8);
    IO::Write(stream, m_unknown6AC);
    IO::Write(stream, m_unknown6B0);
    IO::Write(stream, m_unknown6B4);
    IO::Write(stream, m_unknown6BC);
    IO::Write(stream, m_unknown4C0);
    IO::Write(stream, m_unknown69C);
    IO::Write(stream, m_unknown9C4);
    IO::Write(stream, m_unknown6E0);
    IO::Write(stream, m_unknown6E4);
    float unused = 0.0f;
    IO::Write(stream, unused);
    IO::Write(stream, unused);
    IO::Write(stream, m_unknown5B8);
    IO::Write(stream, m_unknown5BC);
    IO::Write(stream, m_unknown5DC);
    IO::Write(stream, m_unknown5E0);
    IO::Write(stream, m_unknown5E8);
    m_unknown5E4->SaveWithLength(stream, errors);
    int countf864 = m_moveSpeeds.GetSize();
    IO::Write(stream, countf864);
    for (int i = 0; i < countf864; ++i)
        IO::Write(stream, m_moveSpeeds[i]);
    IO::Write(stream, m_unknown5F0);
    IO::Write(stream, m_unknown5F8);
    IO::Write(stream, m_unknown600);
    IO::Write(stream, m_unknown6E8);
    IO::Write(stream, m_unknown9C5);
    IO::Write(stream, m_unknown9C6);
    IO::Write(stream, m_unknown6F0);
    stream->WriteBytes(&m_unknown700, sizeof(m_unknown700));
    IO::Write(stream, m_unknown710);
    stream->WriteBytes(&m_unknown720, sizeof(m_unknown720));
    IO::Write(stream, m_unknown734);
    IO::Write(stream, m_unknown738);
    IO::Write(stream, m_unknown730);
    IO::Write(stream, m_unknown744);
    IO::Write(stream, m_unknown745);
    IO::Write(stream, m_unknown746);
    IO::Write(stream, m_unknown747);
    IO::Write(stream, m_unknown748);
    IO::Write(stream, m_unknown9C7);
    IO::Write(stream, m_unknown74C);
    IO::Write(stream, m_unknown848);
    IO::Write(stream, m_unknown750);
    int numValues = (int)m_animationValues.size();
    IO::Write(stream, numValues);
    ValueMap::iterator place = m_animationValues.begin();
    while (place != m_animationValues.end())
    {
        SharedWString name = place->first;
        float value = place->second;
        IO::Write(IO::Write(stream, name), value);
        ++place;
    }
    int numLooks = m_looks.GetSize();
    IO::Write(stream, numLooks);
    for (int i = 0; i < numLooks; ++i)
    {
        Look& look = m_looks[i];
        IO::Write(stream, look.m_weight);
        if (look.m_description.LookUp())
        {
            bool has = true;
            IO::Write(stream, has);
            look.m_description.LookUp()->SaveWithLength(stream, errors);
            if (errors->HasErrors())
                return;
        }
        else
        {
            bool has = false;
            IO::Write(stream, has);
        }
    }
    int numRows = m_unknown874.GetSize();
    IO::Write(stream, numRows);
    for (int i = 0; i < numRows; ++i)
    {
        int size = m_unknown874[i].GetSize();
        IO::Write(stream, size);
        for (int j = 0; j < size; ++j)
        {
            WeightedResource& entry = m_unknown874[i][j];
            IO::Write(stream, entry.m_weight);
            IO::Write(stream, entry.m_id);
        }
    }
    if (m_unknown768.LookUp())
    {
        bool has = true;
        IO::Write(stream, has);
        m_unknown768.LookUp()->SaveWithLength(stream, errors);
    }
    else
    {
        bool has = false;
        IO::Write(stream, has);
    }
    IO::Write(stream, m_unknown9CB);
    IO::Write(stream, m_unknown518);
    IO::Write(stream, m_unknown770);
    IO::Write(stream, m_unknown84C);
    IO::Write(stream, m_unknown854);
    IO::Write(stream, m_unknown85C);
    IO::Write(stream, m_unknown778);
    IO::Write(stream, m_unknown780);
    IO::Write(stream, m_unknown7A0.m_unknown00);
    IO::Write(stream, m_unknown7A0.m_unknown08);
    IO::Write(stream, m_unknown7A0.m_unknown10);
    IO::Write(stream, m_unknown7A0.m_unknown14);
    IO::Write(stream, m_unknown7A0.m_unknown18);
    IO::Write(stream, m_unknown7A0.m_unknown1C);
    stream->WriteBytes(&m_unknown7A0.m_unknown30, sizeof(m_unknown7A0.m_unknown30));
    IO::Write(stream, m_unknown7E0);
    IO::Write(stream, m_unknown798);
    IO::Write(stream, m_unknown7F0);
    for (int i = 0; i < 8; ++i)
        IO::Write(stream, m_bodyMotions[i]);
    IO::Write(stream, m_unknown7E4);
    IO::Write(stream, m_unknown7E8);
    IO::Write(stream, m_unknown788);
    IO::Write(stream, m_unknown790);
    IO::Write(stream, m_unknown550);
    m_unknown558->SaveWithLength(stream, errors);
    IO::Write(stream, m_unknown8A0);
    IO::Write(stream, m_unknown8B0);
    IO::Write(stream, m_unknown8C8);
    IO::Write(stream, m_unknown8CC);
    IO::Write(stream, m_unknown8D0);
    IO::Write(stream, m_unknown8D4);
    IO::Write(stream, m_unknown8F8);
    IO::Write(stream, m_unknown8A8);
    IO::Write(stream, m_unknown8B8);
    IO::Write(stream, m_unknown8D8);
    IO::Write(stream, m_unknown8DC);
    IO::Write(stream, m_unknown8E0);
    IO::Write(stream, m_unknown8E4);
    IO::Write(stream, m_unknown8E8);
    IO::Write(stream, m_unknown8EC);
    IO::Write(stream, m_unknown8F0);
    IO::Write(stream, m_unknown8F4);
    IO::Write(stream, m_unknown904);
    IO::Write(stream, m_unknown908);
    IO::Write(stream, m_unknown90C);
    IO::Write(stream, m_unknown910);
    IO::Write(stream, m_unknown914);
    IO::Write(stream, m_unknown918);
    IO::Write(stream, m_unknown91C);
    IO::Write(stream, m_unknown920);
    IO::Write(stream, m_unknown924);
    IO::Write(stream, m_unknown928);
    IO::Write(stream, m_unknown92C);
    IO::Write(stream, m_unknown930);
    IO::Write(stream, m_unknown934);
    IO::Write(stream, m_unknown938);
    IO::Write(stream, m_unknown93C);
    IO::Write(stream, m_unknown940);
    IO::Write(stream, m_unknown944);
    IO::Write(stream, m_unknown948);
    IO::Write(stream, m_unknown94C);
    IO::Write(stream, m_unknown950);
    IO::Write(stream, m_unknown954);
    IO::Write(stream, m_unknown958);
    IO::Write(stream, m_unknown95C);
    IO::Write(stream, m_unknown960);
    IO::Write(stream, m_unknown974);
    IO::Write(stream, m_unknown978);
    IO::Write(stream, m_unknown964);
    IO::Write(stream, m_unknown968);
    IO::Write(stream, m_unknown96C);
    IO::Write(stream, m_unknown970);
    IO::Write(stream, m_unknown8FC);
    IO::Write(stream, m_unknown900);
    IO::Write(stream, m_unknown8C0);
    IO::Write(stream, m_unknown97C);
    IO::Write(stream, m_unknown980);
    IO::Write(stream, m_unknown984);
    IO::Write(stream, m_unknown988);
    IO::Write(stream, m_unknown800);
    IO::Write(stream, m_names);
    IO::Write(stream, m_lookNames);
    IO::Write(stream, m_unknown9C8);
    IO::Write(stream, m_unknown880);
    IO::Write(stream, m_unknown888);
    IO::Write(stream, m_unknown890);
    IO::Write(stream, m_unknown898);
    stream->WriteBytes(&m_unknown4D0, sizeof(m_unknown4D0));
    stream->WriteBytes(&m_unknown4E0, sizeof(m_unknown4E0));
    IO::Write(stream, m_unknown340.m_unknown00);
    stream->WriteBytes(&m_unknown340.m_unknown50, sizeof(m_unknown340.m_unknown50));
    IO::Write(stream, m_unknown340.m_unknown20);
    stream->WriteBytes(&m_unknown340.m_unknown30, sizeof(m_unknown340.m_unknown30));
    IO::Write(stream, m_unknown340.m_unknown40);
    stream->WriteBytes(&m_unknown340.m_unknown10, sizeof(m_unknown340.m_unknown10));
    IO::Write(stream, m_unknown340.m_unknown60);
    IO::Write(stream, m_unknown340.m_unknown98);
    stream->WriteBytes(&m_unknown340.m_unknown70, sizeof(m_unknown340.m_unknown70));
    stream->WriteBytes(&m_unknown340.m_unknown80, sizeof(m_unknown340.m_unknown80));
    IO::Write(stream, m_unknown340.m_unknown90);
    IO::Write(stream, m_unknown3E0.m_unknown00);
    stream->WriteBytes(&m_unknown3E0.m_unknown50, sizeof(m_unknown3E0.m_unknown50));
    stream->WriteBytes(&m_unknown3E0.m_unknown10, sizeof(m_unknown3E0.m_unknown10));
    IO::Write(stream, m_unknown3E0.m_unknown60);
    IO::Write(stream, m_unknown3E0.m_unknown98);
    stream->WriteBytes(&m_unknown3E0.m_unknown70, sizeof(m_unknown3E0.m_unknown70));
    stream->WriteBytes(&m_unknown3E0.m_unknown80, sizeof(m_unknown3E0.m_unknown80));
    IO::Write(stream, m_unknown3E0.m_unknown90);
    IO::Write(stream, m_race);
    IO::Write(stream, m_unknown490);
    IO::Write(stream, m_unknown990);
    for (int i = 0; i < 5; ++i)
    {
        IO::Write(stream, m_unknown99C[i]);
        IO::Write(stream, m_unknown9B0[i]);
    }
    IO::Write(stream, m_unknown6B8);
    m_unknown6A0->SaveWithLength(stream, errors);
    m_unknown6A4->SaveWithLength(stream, errors);
    IO::Write(stream, m_unknown73C);
    IO::Write(stream, m_unknown73D);
    IO::Write(stream, m_unknown73E);
    IO::Write(stream, m_unknown73F);
    IO::Write(stream, m_unknown740);
    IO::Write(stream, m_unknown808);
}

static __forceinline void ReadRow(IO::Stream* stream, Array<Array<WeightedResource> >* rows, int i)
{
    Array<Array<WeightedResource> >& all = *rows;
    int size;
    IO::Read(stream, size);
    all[i].Resize(size);
    for (int j = 0; j < size; j++)
    {
        WeightedResource& entry = all[i][j];
        IO::Read(stream, entry.m_weight);
        IO::Read(stream, entry.m_id);
    }
}

// Reads all settings from the file; what an older file does not have keeps its standard value.
// FUNCTION: 007f01c0 ?Load@BipedModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BipedModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ObjectModel::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;

    int n;
    int i;
    IO::Read(stream, m_unknown4F0);
    for (i = 0; i < 3; i++)
        IO::Read(stream, m_unknown4F8[i]);
    IO::Read(stream, m_unknown504);
    for (i = 0; i < 3; i++)
        IO::Read(stream, m_unknown50C[i]);
    IO::Read(stream, m_unknown51C);
    for (i = 0; i < 3; i++)
        IO::Read(stream, m_unknown524[i]);
    IO::Read(stream, m_unknown530);
    for (i = 0; i < 3; i++)
        IO::Read(stream, m_unknown538[i]);
    IO::Read(stream, m_unknown4F4);
    IO::Read(stream, m_unknown508);
    IO::Read(stream, m_unknown520);
    IO::Read(stream, m_unknown534);
    IO::Read(stream, m_unknown544);
    if (key.IsFromVersion(32))
        IO::Read(stream, m_unknown548);
    IO::Read(stream, m_unknown568);
    IO::Read(stream, m_unknown56C);
    IO::Read(stream, m_unknown570);
    IO::Read(stream, m_unknown574);
    IO::Read(stream, m_unknown578);
    IO::Read(stream, m_unknown57C);
    IO::Read(stream, m_unknown55C);
    IO::Read(stream, m_unknown560);
    IO::Read(stream, m_unknown564);
    IO::Read(stream, m_unknown580);
    IO::Read(stream, m_unknown628);
    ResourceId unused;
    IO::Read(stream, unused);
    IO::Read(stream, m_unknown630);
    IO::Read(stream, m_unknown5A4);
    IO::Read(stream, m_unknown5A8);
    if (key.IsFromVersion(29))
        IO::Read(stream, m_unknown5AC);
    IO::Read(stream, m_unknown5B0);
    IO::Read(stream, m_unknown5B4);
    if (key.IsFromVersion(27))
    {
        IO::Read(stream, m_controlsId);
        if (!(m_controlsId == g_noResource))
            m_controls = (AIControlsManager*)CreateFromFile(m_controlsId, errors, (HandlePool)4, AIControlsManager::s_class);
    }
    IO::Read(stream, m_unknown5CC);
    IO::Read(stream, m_unknown5D0);
    bool has5d4;
    IO::Read(stream, has5d4);
    if (has5d4)
        m_unknown5D4 = (PixelStorm::Curve*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
    else
        m_unknown5D4 = 0;
    if (key.IsFromVersion(21))
    {
        bool has5d8;
        IO::Read(stream, has5d8);
        if (has5d8)
            m_unknown5D8 = (PixelStorm::Curve*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
        else
            m_unknown5D8 = 0;
    }
    IO::Read(stream, n);
    for (i = 0; i < n; i++)
    {
        int number;
        ResourceId id;
        IO::Read(IO::Read(stream, number), id);
        m_unknown610[(BipedKind)number] = id;
    }
    IO::Read(stream, n);
    for (i = 0; i < n; i++)
    {
        int number;
        ResourceId id;
        IO::Read(IO::Read(stream, number), id);
        m_unknown61C[(BipedKind)number] = id;
    }
    IO::Read(stream, n);
    for (i = 0; i < n; i++)
    {
        int number;
        ResourceId id;
        IO::Read(IO::Read(stream, number), id);
        m_techs[(BipedAbility)number] = id;
    }
    IO::Read(stream, n);
    for (i = 0; i < n; i++)
    {
        int number;
        ResourceId id;
        IO::Read(IO::Read(stream, number), id);
        m_magics[(BipedAbility)number] = id;
    }
    if (key.IsFromVersion(23))
    {
        int cnt;
        IO::Read(stream, cnt);
        m_unknown810.Resize(cnt);
        for (i = 0; i < cnt; i++)
        {
        IO::Read(stream, m_unknown810[i]);
        }
        IO::Read(stream, m_unknown818);
    }
    else
        m_unknown818 = g_noResource;
    IO::Read(stream, m_unknown65C);
    IO::Read(stream, m_unknown660);
    IO::Read(stream, m_unknown664);
    IO::Read(stream, m_unknown668);
    IO::Read(stream, m_unknown66C);
    IO::Read(stream, m_unknown648);
    IO::Read(stream, n);
    for (i = 0; i < n; i++)
    {
        int number;
        ResourceId id;
        IO::Read(IO::Read(stream, number), id);
        m_unknown650[(BipedKind)number] = id;
    }
    IO::Read(stream, m_unknown59C);
    IO::Read(stream, m_unknown6C0);
    IO::Read(stream, m_unknown6C4);
    IO::Read(stream, m_unknown9C9);
    IO::Read(stream, m_unknown9CA);
    IO::Read(stream, m_unknown584);
    IO::Read(stream, m_unknown590);
    IO::Read(stream, m_unknown638);
    IO::Read(stream, m_unknown6C8);
    IO::Read(stream, m_unknown6CC);
    IO::Read(stream, m_unknown6D0);
    IO::Read(stream, m_unknown6D8);
    IO::Read(stream, m_unknown674);
    IO::Read(stream, m_unknown678);
    IO::Read(stream, m_unknown67C);
    IO::Read(stream, m_unknown680);
    IO::Read(stream, m_unknown684);
    IO::Read(stream, m_unknown688);
    IO::Read(stream, m_unknown68C);
    IO::Read(stream, m_unknown690);
    stream->ReadBytes(&m_unknown4B0, sizeof(m_unknown4B0));
    IO::Read(stream, m_unknown698);
    IO::Read(stream, m_unknown694);
    IO::Read(stream, m_unknown480);
    IO::Read(stream, m_unknown488);
    IO::Read(stream, m_unknown670);
    if (key.IsFromVersion(41))
    {
        IO::Read(stream, m_unknown6A8);
        IO::Read(stream, m_unknown6AC);
        IO::Read(stream, m_unknown6B0);
        IO::Read(stream, m_unknown6B4);
        if (!key.IsFromVersion(42))
        {
            bool old;
            IO::Read(stream, old);
            IO::Read(stream, old);
            IO::Read(stream, old);
        }
        IO::Read(stream, m_unknown6BC);
    }
    if (key.IsFromVersion(51))
        IO::Read(stream, m_unknown4C0);
    if (key.IsFromVersion(20))
        IO::Read(stream, m_unknown69C);
    if (key.IsFromVersion(44))
        IO::Read(stream, m_unknown9C4);
    IO::Read(stream, m_unknown6E0);
    IO::Read(stream, m_unknown6E4);
    int old1;
    IO::Read(stream, old1);
    IO::Read(stream, old1);
    IO::Read(stream, m_unknown5B8);
    IO::Read(stream, m_unknown5BC);
    IO::Read(stream, m_unknown5DC);
    IO::Read(stream, m_unknown5E0);
    IO::Read(stream, m_unknown5E8);
    if (!key.IsFromVersion(23))
    {
        int old2;
        IO::Read(stream, old2);
    }
    m_unknown5E4 = (PixelStorm::Curve*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
    IO::Read(stream, n);
    m_moveSpeeds.Resize(n);
    for (i = 0; i < n; i++)
    {
        IO::Read(stream, m_moveSpeeds[i]);
    }
    IO::Read(stream, m_unknown5F0);
    if (key.IsFromVersion(41))
    {
        IO::Read(stream, m_unknown5F8);
        IO::Read(stream, m_unknown600);
    }
    IO::Read(stream, m_unknown6E8);
    if (key.IsFromVersion(22))
    {
        IO::Read(stream, m_unknown9C5);
        IO::Read(stream, m_unknown9C6);
    }
    IO::Read(stream, m_unknown6F0);
    stream->ReadBytes(&m_unknown700, sizeof(m_unknown700));
    IO::Read(stream, m_unknown710);
    stream->ReadBytes(&m_unknown720, sizeof(m_unknown720));
    IO::Read(stream, m_unknown734);
    IO::Read(stream, m_unknown738);
    IO::Read(stream, m_unknown730);
    IO::Read(stream, m_unknown744);
    IO::Read(stream, m_unknown745);
    IO::Read(stream, m_unknown746);
    IO::Read(stream, m_unknown747);
    IO::Read(stream, m_unknown748);
    IO::Read(stream, m_unknown9C7);
    IO::Read(stream, m_unknown74C);
    IO::Read(stream, m_unknown848);
    IO::Read(stream, m_unknown750);
    IO::Read(stream, n);
    for (i = 0; i < n; i++)
    {
        SharedWString name;
        float value;
        IO::Read(IO::Read(stream, name), value);
        m_animationValues[name] = value;
    }
    int cnt86c;
    IO::Read(stream, cnt86c);
    m_looks.Resize(cnt86c);
    for (i = 0; i < cnt86c; i++)
    {
        Look& look = m_looks[i];
        IO::Read(stream, look.m_weight);
        bool has;
        IO::Read(stream, has);
        if (has)
        {
            look.m_description = (PersonDescription*)CreateFromStream(stream, errors, (HandlePool)4, PersonDescription::s_class);
            if (errors->HasErrors())
                return;
        }
    }
    int cnt874;
    IO::Read(stream, cnt874);
    m_unknown874.Resize(cnt874);
    for (i = 0; i < cnt874; i++)
    {
        ReadRow(stream, &m_unknown874, i);
    }
    if (!key.IsFromVersion(43))
    {
        Array<ObjectHandle<Node> > objects;
        objects.Resize(8);
        for (i = 0; i < 8; i++)
        {
            if (Node* object = objects[i].LookUp())
                object->Release();
            objects[i] = (Node*)CreateFromStream(stream, errors, (HandlePool)4, Node::s_class);
        }
        IO::Read(stream, m_unknown76C);
        for (i = 0; i < 8; i++)
            if (Node* object = objects[i].LookUp())
                object->Release();
    }
    else
    {
        bool has;
        IO::Read(stream, has);
        if (has)
        {
            m_unknown768 = (BipedSettings768*)CreateFromStream(stream, errors, (HandlePool)4, Node::s_class);
            m_unknown76C = m_unknown768.LookUp()->m_unknown1C;
        }
    }
    IO::Read(stream, m_unknown9CB);
    IO::Read(stream, m_unknown518);
    IO::Read(stream, m_unknown770);
    IO::Read(stream, m_unknown84C);
    IO::Read(stream, m_unknown854);
    IO::Read(stream, m_unknown85C);
    IO::Read(stream, m_unknown778);
    IO::Read(stream, m_unknown780);
    IO::Read(stream, m_unknown7A0.m_unknown00);
    IO::Read(stream, m_unknown7A0.m_unknown08);
    IO::Read(stream, m_unknown7A0.m_unknown10);
    IO::Read(stream, m_unknown7A0.m_unknown14);
    IO::Read(stream, m_unknown7A0.m_unknown18);
    IO::Read(stream, m_unknown7A0.m_unknown1C);
    stream->ReadBytes(&m_unknown7A0.m_unknown30, sizeof(m_unknown7A0.m_unknown30));
    IO::Read(stream, m_unknown7E0);
    IO::Read(stream, m_unknown798);
    IO::Read(stream, m_unknown7F0);
    for (i = 0; i < 8; i++)
        IO::Read(stream, m_bodyMotions[i]);
    IO::Read(stream, m_unknown7E4);
    IO::Read(stream, m_unknown7E8);
    IO::Read(stream, m_unknown788);
    IO::Read(stream, m_unknown790);
    IO::Read(stream, m_unknown550);
    m_unknown558 = PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
    IO::Read(stream, m_unknown8A0);
    IO::Read(stream, m_unknown8B0);
    IO::Read(stream, m_unknown8C8);
    IO::Read(stream, m_unknown8CC);
    IO::Read(stream, m_unknown8D0);
    IO::Read(stream, m_unknown8D4);
    IO::Read(stream, m_unknown8F8);
    IO::Read(stream, m_unknown8A8);
    IO::Read(stream, m_unknown8B8);
    IO::Read(stream, m_unknown8D8);
    IO::Read(stream, m_unknown8DC);
    IO::Read(stream, m_unknown8E0);
    IO::Read(stream, m_unknown8E4);
    IO::Read(stream, m_unknown8E8);
    IO::Read(stream, m_unknown8EC);
    IO::Read(stream, m_unknown8F0);
    IO::Read(stream, m_unknown8F4);
    IO::Read(stream, m_unknown904);
    IO::Read(stream, m_unknown908);
    IO::Read(stream, m_unknown90C);
    IO::Read(stream, m_unknown910);
    IO::Read(stream, m_unknown914);
    IO::Read(stream, m_unknown918);
    IO::Read(stream, m_unknown91C);
    IO::Read(stream, m_unknown920);
    IO::Read(stream, m_unknown924);
    IO::Read(stream, m_unknown928);
    IO::Read(stream, m_unknown92C);
    IO::Read(stream, m_unknown930);
    IO::Read(stream, m_unknown934);
    IO::Read(stream, m_unknown938);
    IO::Read(stream, m_unknown93C);
    IO::Read(stream, m_unknown940);
    IO::Read(stream, m_unknown944);
    IO::Read(stream, m_unknown948);
    IO::Read(stream, m_unknown94C);
    IO::Read(stream, m_unknown950);
    IO::Read(stream, m_unknown954);
    IO::Read(stream, m_unknown958);
    IO::Read(stream, m_unknown95C);
    IO::Read(stream, m_unknown960);
    IO::Read(stream, m_unknown974);
    IO::Read(stream, m_unknown978);
    if (key.IsFromVersion(31))
    {
        IO::Read(stream, m_unknown964);
        IO::Read(stream, m_unknown968);
        IO::Read(stream, m_unknown96C);
        IO::Read(stream, m_unknown970);
    }
    IO::Read(stream, m_unknown8FC);
    IO::Read(stream, m_unknown900);
    if (key.IsFromVersion(16))
        IO::Read(stream, m_unknown8C0);
    if (key.IsFromVersion(22))
    {
        IO::Read(stream, m_unknown97C);
        IO::Read(stream, m_unknown980);
    }
    else
    {
        m_unknown97C = m_unknown8CC;
        m_unknown980 = m_unknown900;
    }
    if (key.IsFromVersion(36))
        IO::Read(stream, m_unknown984);
    if (key.IsFromVersion(40))
        IO::Read(stream, m_unknown988);
    if (key.IsFromVersion(19))
        IO::Read(stream, m_unknown800);
    if (key.GetVersion() >= 24)
    {
        if (key.GetVersion() >= 39)
            IO::Read(stream, m_names);
        else
        {
            m_names.Resize(11);
            IO::Read(stream, m_names[0]);
        }
        IO::Read(stream, m_lookNames);
        int cnt = m_lookNames.GetSize();
        for (i = 0; i < cnt; i++)
            m_lookNames[i].Load(m_names);
    }
    if (key.IsFromVersion(28))
        IO::Read(stream, m_unknown9C8);
    if (key.IsFromVersion(29))
    {
        IO::Read(stream, m_unknown880);
        IO::Read(stream, m_unknown888);
    }
    if (key.IsFromVersion(54))
    {
        IO::Read(stream, m_unknown890);
        IO::Read(stream, m_unknown898);
    }
    if (key.IsFromVersion(33))
        stream->ReadBytes(&m_unknown4D0, sizeof(m_unknown4D0));
    if (key.IsFromVersion(47))
        stream->ReadBytes(&m_unknown4E0, sizeof(m_unknown4E0));
    else
    {
        float w = m_unknown4D0.w;
        m_unknown4E0.x = m_unknown4D0.x * w;
        m_unknown4E0.y = m_unknown4D0.y * w;
        m_unknown4E0.z = m_unknown4D0.z * w;
        m_unknown4E0.w = 0.0f;
    }
    if (key.IsFromVersion(49))
    {
        IO::Read(stream, m_unknown340.m_unknown00);
        stream->ReadBytes(&m_unknown340.m_unknown50, sizeof(m_unknown340.m_unknown50));
    }
    if (key.IsFromVersion(57))
    {
        IO::Read(stream, m_unknown340.m_unknown20);
        stream->ReadBytes(&m_unknown340.m_unknown30, sizeof(m_unknown340.m_unknown30));
        IO::Read(stream, m_unknown340.m_unknown40);
    }
    if (key.IsFromVersion(34))
        stream->ReadBytes(&m_unknown340.m_unknown10, sizeof(m_unknown340.m_unknown10));
    if (!key.IsFromVersion(57))
    {
        m_unknown340.m_unknown20 = m_unknown340.m_unknown00;
        m_unknown340.m_unknown30 = m_unknown340.m_unknown10;
    }
    if (key.IsFromVersion(49))
    {
        IO::Read(stream, m_unknown340.m_unknown60);
        IO::Read(stream, m_unknown340.m_unknown98);
        stream->ReadBytes(&m_unknown340.m_unknown70, sizeof(m_unknown340.m_unknown70));
        stream->ReadBytes(&m_unknown340.m_unknown80, sizeof(m_unknown340.m_unknown80));
    }
    if (key.IsFromVersion(50))
        IO::Read(stream, m_unknown340.m_unknown90);
    if (key.IsFromVersion(52))
    {
        IO::Read(stream, m_unknown3E0.m_unknown00);
        stream->ReadBytes(&m_unknown3E0.m_unknown50, sizeof(m_unknown3E0.m_unknown50));
        stream->ReadBytes(&m_unknown3E0.m_unknown10, sizeof(m_unknown3E0.m_unknown10));
        IO::Read(stream, m_unknown3E0.m_unknown60);
        IO::Read(stream, m_unknown3E0.m_unknown98);
        stream->ReadBytes(&m_unknown3E0.m_unknown70, sizeof(m_unknown3E0.m_unknown70));
        stream->ReadBytes(&m_unknown3E0.m_unknown80, sizeof(m_unknown3E0.m_unknown80));
        IO::Read(stream, m_unknown3E0.m_unknown90);
    }
    m_unknown3E0.m_unknown20 = m_unknown3E0.m_unknown00;
    m_unknown3E0.m_unknown30 = m_unknown3E0.m_unknown10;
    IO::Read(stream, m_race);
    if (key.IsFromVersion(37))
        IO::Read(stream, m_unknown490);
    if (key.IsFromVersion(38))
    {
        IO::Read(stream, m_unknown990);
        if (!(m_unknown990 == g_noResource))
            m_unknown998 = IO::GetCachable(m_unknown990, errors);
    }
    if (key.IsFromVersion(46))
    {
        for (i = 0; i < 5; i++)
        {
            IO::Read(stream, m_unknown99C[i]);
            IO::Read(stream, m_unknown9B0[i]);
        }
    }
    if (key.IsFromVersion(48))
        IO::Read(stream, m_unknown6B8);
    if (key.IsFromVersion(53))
    {
        m_unknown6A0 = (PixelStorm::Curve*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
        m_unknown6A4 = (PixelStorm::Curve*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
        IO::Read(stream, m_unknown73C);
        IO::Read(stream, m_unknown73D);
        IO::Read(stream, m_unknown73E);
        IO::Read(stream, m_unknown73F);
        IO::Read(stream, m_unknown740);
    }
    else
    {
        PixelStorm::KeyedCurve* a = (PixelStorm::KeyedCurve*)PixelStorm::KeyedCurve::Create();
        a->SetNumSegments(1);
        a->GetSegment(0).SetFromValues(0.0f, 0.0f, 1.0f, 1.0f);
        m_unknown6A0 = a;
        PixelStorm::KeyedCurve* b = (PixelStorm::KeyedCurve*)PixelStorm::KeyedCurve::Create();
        b->SetNumSegments(1);
        b->GetSegment(0).SetFromValues(0.0f, 0.0f, 1.0f, 1.0f);
        m_unknown6A4 = b;
    }
    if (key.IsFromVersion(58))
        IO::Read(stream, m_unknown808);
    if (m_race == 3)
    {
        m_unknown6C4 = 3.75f;
        m_unknown6C8 = 0.7f;
    }
}

// FUNCTION: 007f2830 ??1BipedModel@sr@@UAE@XZ
// FUNCTION: 007f3fa0 ??_GBipedModel@sr@@UAEPAXI@Z
BipedModel::~BipedModel()
{
    int numLooks = m_looks.GetSize();
    for (int i = 0; i < numLooks; i++)
    {
        Look* look = &m_looks[i];
        if (PersonDescription* description = look->m_description.LookUp())
            description->Release();
    }
    m_unknown874.Clear();
    if (m_unknown5E4)
        m_unknown5E4->Release();
    if (m_unknown5D4)
        m_unknown5D4->Release();
    if (m_unknown5D8)
        m_unknown5D8->Release();
    if (m_unknown558)
        m_unknown558->Release();
    if (m_unknown6A0)
        m_unknown6A0->Release();
    if (m_unknown6A4)
        m_unknown6A4->Release();
    if (BipedSettings768* object = m_unknown768.LookUp())
        object->Release();
    if (AIControlsManager* controls = m_controls.LookUp())
        controls->Release();
}

// Sets the standard values of all settings.
// FUNCTION: 007f2dd0 ??0BipedModel@sr@@QAE@PAVClassData@@@Z
BipedModel::BipedModel(ClassData* classData) : ObjectModel(classData)
{
    const int count = 4;
    for (int i = 0; i < 5; ++i)
        m_unknown99C[i] = -1.0f;
    m_unknown4F0 = 8.0f;
    m_unknown4F4 = 100.0f;
    m_unknown4F8[0] = 1.0f;
    m_unknown4F8[1] = 0.8f;
    m_unknown4F8[2] = 0.8f;
    m_unknown504 = 4.0f;
    m_unknown508 = 100.0f;
    m_unknown50C[0] = 1.0f;
    m_unknown50C[1] = 0.8f;
    m_unknown50C[2] = 0.8f;
    m_unknown518 = 0.5f;
    m_unknown51C = 8.0f;
    m_unknown520 = 100.0f;
    m_unknown524[0] = 1.0f;
    m_unknown524[1] = 0.8f;
    m_unknown524[2] = 0.8f;
    m_unknown530 = 5.0f;
    m_unknown534 = 100.0f;
    m_unknown538[0] = 1.0f;
    m_unknown538[1] = 0.2f;
    m_unknown538[2] = 1.0f;
    m_unknown544 = 0.4f;
    m_unknown548 = 1.0f;
    m_unknown55C = 0.25f;
    m_unknown560 = 0.25f;
    m_unknown564 = 0.015f;
    m_unknown568 = 9.8f;
    m_unknown56C = 3.0f;
    m_unknown580 = 0.25f;
    m_unknown584 = Vec3(0.0f, 0.75f, 0.0f);
    m_unknown590 = Vec3(0.0f, 1.45f, 0.0f);
    m_unknown59C = count;
    m_unknown5A4 = 1.75f;
    m_unknown5A8 = 0.95f;
    m_unknown5AC = 0.75f;
    m_unknown5B0 = 2.09439516f;
    m_unknown5B4 = 1.04719758f;
    m_unknown5B8 = 6.28318548f;
    m_unknown5BC = 3.14159274f;
    m_unknown5CC = 6.0f;
    m_unknown5D0 = 2.0f;
    m_unknown5D4 = 0;
    m_unknown5D8 = 0;
    m_unknown558 = 0;
    m_unknown628 = g_noResource;
    m_unknown648 = g_noResource;
    m_unknown5DC = 5.0f;
    m_unknown5E0 = 15.0f;
    m_unknown5F0 = g_noResource;
    m_unknown5F8 = g_noResource;
    m_unknown600 = g_noResource;
    m_unknown608 = 0.1f;
    m_unknown60C = 0.1f;
    m_unknown4A0 = Vec4(0.5f, 1.0f, 0.5f, 0.0f);
    m_unknown65C = 7;
    m_unknown660 = 0.8f;
    m_unknown664 = 1.0f;
    m_unknown668 = 2.4f;
    m_unknown66C = 1.0f;
    m_unknown6C0 = 0.0f;
    m_unknown6C4 = 0.0f;
    m_unknown6C8 = 0.0f;
    m_unknown6CC = 0.0f;
    m_unknown6D0 = 0.0f;
    m_unknown6D8 = g_noResource;
    m_unknown490 = g_noResource;
    m_unknown848 = 0;
    m_unknown9C9 = false;
    m_unknown9CA = false;
    m_unknown638 = Vec3(0.0f, 2.0f, 3.0f);
    m_unknown670 = 0.0f;
    m_unknown674 = 0.0f;
    m_unknown678 = 10.0f;
    m_unknown67C = 0.1f;
    m_unknown680 = 1.0f;
    m_unknown684 = 0.1f;
    m_unknown688 = 1.0f;
    m_unknown68C = 0.1f;
    m_unknown690 = 1.0f;
    m_unknown4B0 = Vec4::White();
    m_unknown694 = 0.0f;
    m_unknown698 = 0.0f;
    m_unknown69C = 0.3f;
    m_unknown6A0 = 0;
    m_unknown6A4 = 0;
    m_unknown6E0 = 1.0f;
    m_unknown6E4 = 1.0f;
    m_unknown5E4 = 0;
    m_unknown6A8 = 0.0f;
    m_unknown6AC = 0.0f;
    m_unknown6B0 = 0.1f;
    m_unknown6B4 = 1.0f;
    m_unknown6B8 = 1718.87341f;
    m_unknown6BC = 1.0f;
    m_unknown4C0 = Vec3(0.5f, 0.0f, 0.5f);
    m_unknown9C4 = false;
    AddSettings(1);
    m_moveSpeeds.Resize(4);
    for (int i = 0; i < 4; ++i)
        m_moveSpeeds[i] = 1.0f;
    m_unknown6E8 = g_noResource;
    m_unknown9C5 = true;
    m_unknown9C6 = true;
    m_unknown6F0 = Vec3::Origin();
    m_unknown700 = FasaAnim::PoseRotation::NoRotation();
    m_unknown710 = Vec3::Origin();
    m_unknown720 = FasaAnim::PoseRotation::NoRotation();
    m_unknown738 = 0.5f;
    m_unknown73C = false;
    m_unknown73D = false;
    m_unknown73E = false;
    m_unknown73F = false;
    m_unknown744 = false;
    m_unknown745 = false;
    m_unknown746 = true;
    m_unknown747 = true;
    m_unknown734 = 15.0f;
    m_unknown730 = 30.0f;
    m_unknown740 = 2500.0f;
    m_unknown748 = 0.0f;
    m_unknown9C7 = true;
    m_unknown74C = 0.0f;
    m_unknown4D0 = Vec4(1.0f, 1.0f, 1.0f, 1.0f);
    m_unknown4E0 = Vec4(0.0f, 0.0f, 0.0f, 0.0f);
    m_unknown340.Reset();
    m_unknown3E0.Reset();
    m_unknown750 = 0.0f;
    m_unknown76C = 1.0f;
    m_unknown9CB = true;
    m_unknown7A0.m_unknown10 = 2.0f;
    m_unknown7A0.m_unknown14 = 0.959931076f;
    m_unknown7A0.m_unknown18 = 0.436332315f;
    m_unknown7E0 = 0.0f;
    m_unknown7E4 = 0.0f;
    m_unknown7F0 = g_noResource;
    m_bodyMotions.Resize(8);
    for (int i = 0; i < 8; ++i)
        m_bodyMotions[i] = i;
    for (int i = 0; i < 128; ++i)
        m_boneIndices[i] = -2;
    m_unknown8C8 = -1;
    m_unknown8CC = -1;
    m_unknown8D0 = -1;
    m_unknown8D4 = -1;
    m_unknown8D8 = -1;
    m_unknown8DC = -1;
    m_unknown8E0 = -1;
    m_unknown8E4 = -1;
    m_unknown97C = -1;
    m_unknown980 = -1;
    m_unknown984 = -1;
    m_unknown8F8 = 0;
    m_unknown9C8 = false;
    m_unknown964 = -1;
    m_unknown968 = -1;
    m_unknown96C = -1;
    m_unknown970 = -1;
    m_unknown880 = g_noResource;
    m_unknown888 = g_noResource;
    m_unknown890 = g_noResource;
    m_unknown898 = g_noResource;
    m_isMovable = true;
    m_unknown5A0 = 1;
}

// FUNCTION: 007f3fd0 ?Create@BipedModel@sr@@SAPAVEntityModel@Adept@@W4HandlePool@@@Z
Adept::EntityModel* BipedModel::Create(HandlePool pool) { return new (pool) BipedModel(s_class); }

// FUNCTION: 007f4000 ?RegisterClass@BipedModel@sr@@SAXXZ
void BipedModel::RegisterClass()
{
    s_class = new Adept::EntityModelClassData(L"sr::Biped::Model", ObjectModel::s_class, kClassGroupShadowrun, 21, 58,
                                              s_versions, Create, Biped::s_class);
}
}

// The exe has a copy of each of these small functions of the containers. Which of the very short ones is which is partly a guess:
// several of them have the same code; the order of the three maps is the same everywhere.
// INLINE: 007ea4d0 ?size@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 007ea4e0 ?size@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 007ea4f0 ?size@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 007ea640 ??8const_iterator@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 007ea660 ?_Mynode@const_iterator@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@3@XZ
// INLINE: 007ea690 ??8const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 007ea6b0 ?_Mynode@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@3@XZ
// INLINE: 007ea6c0 ??8const_iterator@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 007ea6e0 ?_Mynode@const_iterator@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@3@XZ
// INLINE: 007ea6f0 ?_Isnil@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007ea710 ?_Parent@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007ea720 ?_Right@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007ea740 ?_Rmost@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 007ea780 ?_Isnil@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@2@@Z
// INLINE: 007ea7a0 ?_Parent@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007ea7b0 ?_Right@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007ea7d0 ?_Rmost@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@2@XZ
// INLINE: 007ea810 ?_Isnil@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007ea830 ?_Parent@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007ea840 ?_Right@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007ea850 ?_Rmost@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 007ea8b0 ?_Color@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007ea8c0 ?_Root@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 007ea8d0 ?_Rrotate@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007ea930 ?_Color@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@2@@Z
// INLINE: 007ea940 ?_Root@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@2@XZ
// INLINE: 007ea950 ?_Rrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@2@@Z
// INLINE: 007ea9b0 ?_Color@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007ea9c0 ?_Min@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007ea9e0 ?_Root@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 007ea9f0 ?_Rrotate@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007eaa70 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 007eaa90 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 007eaab0 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 007eaad0 ?_Max@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007eaaf0 ?_Min@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007eab30 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 007eab50 ?_Max@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007eab70 ?_Min@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007eaba0 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 007eabc0 ?_Max@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 007eac00 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 007eac20 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 007eac80 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 007eace0 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 007eb050 ??9const_iterator@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 007eb090 ??9const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 007eb0b0 ??9const_iterator@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 007eb1a0 ??0?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@QAE@ABW4BipedKind@sr@@ABUResourceId@@@Z
// INLINE: 007eb1d0 ??0?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@QAE@ABW4BipedAbility@sr@@ABUResourceId@@@Z
// INLINE: 007eb210 ?_Lbound@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@2@ABW4BipedKind@sr@@@Z
// INLINE: 007eb240 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 007eb250 ?_Lbound@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@2@ABVSharedWString@@@Z
// INLINE: 007eb2c0 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 007eb2d0 ?_Lbound@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@2@ABW4BipedAbility@sr@@@Z
// INLINE: 007eb300 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 007eb320 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 007eb390 ?_Lrotate@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007eb3f0 ?_Lrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@2@@Z
// INLINE: 007eb450 ?_Lrotate@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007eb4a0 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007eb4b0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 007eb500 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007eb510 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007eb520 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 007eb570 ?_Erase@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007eb5d0 ?_Erase@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007eb620 ??0?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@QAE@ABU01@@Z
// INLINE: 007eb640 ??0?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@QAE@ABU01@@Z
// INLINE: 007eb750 ??0WeightedResource@sr@@QAE@XZ
// INLINE: 007eb890 ?begin@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 007eb8b0 ?begin@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 007eb8d0 ?begin@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 007eba00 ?lower_bound@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABVSharedWString@@@Z
// INLINE: 007eba80 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007eba90 ??0?$pair@$$CBVSharedWString@@M@std@@QAE@ABVSharedWString@@ABM@Z
// INLINE: 007ebac0 ??Fiterator@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007ebad0 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007ebae0 ??Fiterator@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007ebaf0 ??Fiterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007ebb00 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007ebb10 ?clear@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 007ebb60 ?clear@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 007ebba0 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 007ebbf0 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 007ebc40 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 007ebc90 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBW4BipedKind@sr@@UResourceId@@@2@D@Z
// INLINE: 007ebcd0 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@2@D@Z
// INLINE: 007ebd10 ??0?$pair@$$CBVSharedWString@@M@std@@QAE@ABU01@@Z
// INLINE: 007ebd40 ??1_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 007ebd70 ?Resize@?$Array@UWeightedResource@sr@@@@QAEXH@Z
// INLINE: 007ebe40 ?Resize@?$Array@V?$ObjectHandle@VNode@@@@@@QAEXH@Z
// INLINE: 007ebf00 ??0Look@sr@@QAE@XZ
// INLINE: 007ebf10 ??4Look@sr@@QAEAAU01@ABU01@@Z
// INLINE: 007ec060 ??Eiterator@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007ec0a0 ??_E?$Array@UWeightedResource@sr@@@@QAEPAXI@Z
// INLINE: 007ec110 ??Eiterator@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007ec120 ??Eiterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007ec160 ?erase@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 007ec410 ?_Buynode@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 007ec480 ?_Buynode@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBW4BipedKind@sr@@UResourceId@@@2@D@Z
// INLINE: 007ec500 ?_Buynode@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@2@XZ
// INLINE: 007ec570 ?erase@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 007ec820 ?_Buynode@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 007ec890 ?_Buynode@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@2@D@Z
// INLINE: 007ec910 ??Eiterator@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 007ec930 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBVSharedWString@@M@2@D@Z
// INLINE: 007ec980 ??_G_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAEPAXI@Z
// INLINE: 007ec9d0 ?Resize@?$Array@ULook@sr@@@@QAEXH@Z
// INLINE: 007ecd00 ??1?$Array@V?$Array@UWeightedResource@sr@@@@@@QAE@XZ
// INLINE: 007ecd30 ??Eiterator@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 007ecd50 ??Eiterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 007ecd70 ?erase@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 007ece30 ?_Init@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 007ece60 ?_Insert@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBW4BipedKind@sr@@UResourceId@@@2@@Z
// INLINE: 007ed050 ?_Init@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 007ed080 ?erase@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 007ed140 ?_Init@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 007ed170 ?_Insert@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@2@@Z
// INLINE: 007ed360 ?_Buynode@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBVSharedWString@@M@2@D@Z
// INLINE: 007ed3f0 ?destroy@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@@Z
// INLINE: 007eee00 ??0?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@W4BipedKind@sr@@@1@ABV?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@@Z
// INLINE: 007eee70 ??0?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAE@ABUTextLess@BipedModel@sr@@ABV?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@@Z
// INLINE: 007eeea0 ??0?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@W4BipedAbility@sr@@@1@ABV?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@@Z
// INLINE: 007eef10 ?insert@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBW4BipedKind@sr@@UResourceId@@@2@@Z
// INLINE: 007eefd0 ?_Insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@2@ABU?$pair@$$CBVSharedWString@@M@2@@Z
// INLINE: 007ef1c0 ?insert@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@2@@Z
// INLINE: 007ef280 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 007ef560 ?_Erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@2@@Z
// INLINE: 007ef730 ?insert@?$_Tree@V?$_Tmap_traits@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBW4BipedKind@sr@@UResourceId@@@2@@Z
// INLINE: 007ef8a0 ?insert@?$_Tree@V?$_Tmap_traits@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@2@@Z
// INLINE: 007efa10 ?insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBVSharedWString@@M@2@@Z
// INLINE: 007efb20 ?clear@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 007efb50 ?Resize@?$Array@V?$Array@UWeightedResource@sr@@@@@@QAEXH@Z
// INLINE: 007efce0 ??0?$map@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@@std@@QAE@XZ
// INLINE: 007efd10 ??A?$map@W4BipedKind@sr@@UResourceId@@U?$less@W4BipedKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedKind@sr@@UResourceId@@@std@@@@@std@@QAEAAUResourceId@@ABW4BipedKind@sr@@@Z
// INLINE: 007efd90 ??0?$map@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@@std@@QAE@XZ
// INLINE: 007efdc0 ??A?$map@W4BipedAbility@sr@@UResourceId@@U?$less@W4BipedAbility@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4BipedAbility@sr@@UResourceId@@@std@@@@@std@@QAEAAUResourceId@@ABW4BipedAbility@sr@@@Z
// INLINE: 007efe40 ?insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBVSharedWString@@M@2@@Z
// INLINE: 007effe0 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 007f00a0 ??A?$map@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@@std@@QAEAAMABVSharedWString@@@Z
// INLINE: 007f2da0 ??0?$map@VSharedWString@@MUTextLess@BipedModel@sr@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@M@std@@@@@std@@QAE@XZ
