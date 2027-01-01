// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00636150 (cl only writes it where players are asked for, in NetClient)
// XuiHudManager.cpp - the name comes from the class, the exe does not give the original one away.
// The screens over a running match. The functions are at 0x00734060-0x0073652a in the exe.
#include "XuiHudManager.h"

#include "AdeptEntityManager.h"
#include "CSRSmartlinkHUD.h"
#include "ElementalBaseTexture.h"
#include "ErrorList.h"
#include "GameTypeMapReference.h"
#include "MenuInGame.h"
#include "MenuScene.h"
#include "MenuStartScenes.h"
#include "NodeReferenceCode.h"
#include "ShellData.h"
#include "SrApplication.h"
#include "SrApplicationMenus.h"
#include "SrClassGroup.h"
#include "SrGameTypeSP.h"
#include "SrPlayer.h"
#include "Stream.h"
#include "UserManager.h"

// What the main menu has chosen for the next match; the meanings are not known.
extern int  g_unknown10EEA08;                                          // 0x010eea08  with the int behind it the number of a map
extern bool g_unknown11B63EB;                                          // 0x011b63eb

// Set when the pause menu or the statistics are opened or closed, and when the smartlink is. Nobody seems to read them.
extern bool g_unknown11E6DAC;                                          // 0x011e6dac
extern bool g_unknown11E6FC4;                                          // 0x011e6fc4

// The scoreboard of the statistics.
struct ScoreBoard
{
    void Clear();                                                      // 0x0044f520
};
extern ScoreBoard* g_scoreBoard;                                       // 0x011e6da8

namespace sr
{
NodeClassData* XUIHudManager::s_class;
XUIHudManager* g_hudManager;

static const unsigned short s_versions[] = { 0 };                      // 0x00f4769c

static inline srPlayer* GetLocalPlayer(int number) { return (srPlayer*)g_entityManager->GetLocalPlayerByCall(number); }

// FUNCTION: 00734060 ?UnregisterClass@XUIHudManager@sr@@SAXXZ
void XUIHudManager::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Empties the lists of the scoreboard, if there is one.
// FUNCTION: 00734080 ?ClearScoreBoard@XUIHudManager@sr@@QAEXXZ
void XUIHudManager::ClearScoreBoard()
{
    if (g_scoreBoard)
        g_scoreBoard->Clear();
}

// FUNCTION: 00734090 ?IsPauseMenuReady@XUIHudManager@sr@@QAE_NXZ
bool XUIHudManager::IsPauseMenuReady()
{
    if (!CSRPauseMenu::s_instance)
        return false;
    CXUISceneManager* manager = CXUISceneManager::s_instance;
    if (manager->m_lastScene != CSRPauseMenu::s_instance)
        return false;
    if (manager->m_openScene)
        return false;
    if (manager->m_unknown6C)
        return false;
    return true;
}

// FUNCTION: 007340c0 ?IsStatisticsScreenReady@XUIHudManager@sr@@QAE_NXZ
bool XUIHudManager::IsStatisticsScreenReady()
{
    if (!CStats::s_instance)
        return false;
    if (CStats::s_instance->IsClosed())
        return false;
    if (CXUISceneManager::s_instance->m_lastScene != CStats::s_instance)
        return false;
    if (CXUISceneManager::s_instance->m_openScene)
        return false;
    return true;
}

// FUNCTION: 007340f0 ?IsOtherScreenOpen@XUIHudManager@sr@@QAE_NXZ
bool XUIHudManager::IsOtherScreenOpen()
{
    void* scene = CXUISceneManager::s_instance->m_lastScene;
    if (!scene)
        return false;
    if (scene == CSRNullScreen::s_instance)
        return false;
    if (scene == CSRSmartlinkHUD::s_instance)
        return false;
    return true;
}

// FUNCTION: 00734b70 ?IsPartOfHudOnTop@XUIHudManager@sr@@QAE_NXZ
bool XUIHudManager::IsPartOfHudOnTop() { return GetTopScene() && GetTopScene()->IsPartOfHud(); }

// FUNCTION: 00734be0 ?IsPauseMenuOnTop@XUIHudManager@sr@@QAE_NXZ
bool XUIHudManager::IsPauseMenuOnTop()
{ return GetTopScene() && GetTopScene() == CSRPauseMenu::s_instance; }

// FUNCTION: 00734c50 ?IsStatisticsScreenOnTop@XUIHudManager@sr@@QAE_NXZ
bool XUIHudManager::IsStatisticsScreenOnTop()
{
    return GetTopScene() && GetTopScene() == CStats::s_instance && CXUISceneManager::s_instance->m_lastScene == CStats::s_instance;
}

// Makes the topmost screen the active one. Without a screen the match gets the input again.
// FUNCTION: 00734cc0 ?ShowTopScene@XUIHudManager@sr@@AAEXXZ
void XUIHudManager::ShowTopScene()
{
    srApplication* application = GetApplication();
    if (m_scenes.empty())
    {
        application->ShowCursorForMenu(false, false);
        return;
    }
    CSRInGameScene* scene = g_hudManager->GetTopScene();
    CXUISceneManager::s_instance->m_takesInput = scene->m_unknown24 != 0;
    application->ShowCursorForMenu(true, false);
    scene->Show();
    CXUISceneManager::s_instance->SetActiveScene(scene, true, false);
}

// FUNCTION: 00734d50 ?SetSmartlinkOnEnemy@XUIHudManager@sr@@QAEX_N@Z
void XUIHudManager::SetSmartlinkOnEnemy(bool isOnEnemy)
{
    CSRSmartlinkHUD* smartlink = CSRSmartlinkHUD::s_instance;
    if (smartlink && GetTopScene() == smartlink)
        smartlink->ShowEnemyMark(isOnEnemy);
}

// FUNCTION: 00734da0 ?Save@XUIHudManager@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void XUIHudManager::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    int count = m_pictureNames.GetCount();
    IO::Write(stream, count);
    for (int i = 0; i < count; ++i)
        IO::Write(stream, m_pictureNames[i]);
    count = m_pictureFiles.GetSize();
    IO::Write(stream, count);
    for (int i = 0; i < count; ++i)
        IO::Write(stream, m_pictureFiles[i]);
}

// Takes a screen out of the list.
// FUNCTION: 007350e0 ?RemoveScene@XUIHudManager@sr@@QAEXPAVCSRInGameScene@@@Z
void XUIHudManager::RemoveScene(CSRInGameScene* scene)
{
    bool isChanged = false;
    Scenes::iterator i = m_scenes.begin();
    while (i != m_scenes.end())
    {
        if (*i == scene)
        {
            i = m_scenes.erase(i);
            isChanged = true;
        }
        else
            ++i;
    }
    if (isChanged)
        ShowTopScene();
}

// Called with every update of the menus.
// FUNCTION: 00735150 ?RemoveClosedScenes@XUIHudManager@sr@@QAEXXZ
void XUIHudManager::RemoveClosedScenes()
{
    bool isChanged = false;
    Scenes::iterator i = m_scenes.begin();
    while (i != m_scenes.end())
    {
        if ((*i)->IsClosed())
        {
            i = m_scenes.erase(i);
            isChanged = true;
        }
        else
            ++i;
    }
    if (isChanged)
        ShowTopScene();
}

// Loads a picture for a screen, or takes it from those that are loaded already.
// FUNCTION: 007351c0 ?LoadPicture@XUIHudManager@sr@@QAE_NPB_WPAUPictureInfo@2@PAPAVTexture@DirectX@@@Z
bool XUIHudManager::LoadPicture(const wchar_t* path, PictureInfo* info, DirectX::Texture** texture)
{
    for (int i = 0; i < m_pictureNames.GetCount(); ++i)
    {
        SharedWString name(L"loader://");
        name += m_pictureNames[i].GetText();
        if (_wcsicmp(path, name.GetText()) == 0)
        {
            ErrorList errors;
            Elemental::BaseTexture* file = (Elemental::BaseTexture*)IO::GetCachable(m_pictureFiles[i], &errors);
            m_pictures[i] = file;
            Elemental::BaseTexture* picture = m_pictures[i].Get();
            *texture = picture->GetCurrent()->m_texture;
            (*texture)->AddRef();
            info->m_depth = picture->m_depth;
            info->m_format = picture->m_format;
            info->m_height = picture->m_height;
            info->m_numLevels = picture->m_numLevels;
            info->m_width = picture->m_width;
            info->m_kind = PictureInfo::kTexture;
            info->m_fileFormat = PictureInfo::kDds;
            return true;
        }
    }
    return false;
}

// FUNCTION: 007356b0 ??0XUIHudManager@sr@@QAE@PAVClassData@@@Z
XUIHudManager::XUIHudManager(ClassData* classData) : IO::Cachable(classData) { g_hudManager = this; }

// FUNCTION: 00735740 ??1XUIHudManager@sr@@UAE@XZ
// FUNCTION: 007360d0 ??_GXUIHudManager@sr@@UAEPAXI@Z
XUIHudManager::~XUIHudManager() { g_hudManager = 0; }

// Closes and forgets all screens.
// FUNCTION: 00735830 ?RemoveAllScenes@XUIHudManager@sr@@QAEXXZ
void XUIHudManager::RemoveAllScenes() { m_scenes.clear(); }

// The names of the pictures and their files. The pictures themselves are loaded when somebody asks for them.
// FUNCTION: 00735870 ?Load@XUIHudManager@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void XUIHudManager::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, key, errors);
    int count;
    IO::Read(stream, count);
    for (int i = 0; i < count; i++)
    {
        SharedWString name;
        IO::Read(stream, name);
        m_pictureNames.Add(name);
    }
    IO::Read(stream, count);
    m_pictureFiles.Resize(count);
    for (int i = 0; i < count; i++)
        IO::Read(stream, m_pictureFiles[i]);
    m_pictures.Resize(count);
}

// FUNCTION: 00735db0 ?Create@XUIHudManager@sr@@CAPAXW4HandlePool@@@Z
void* XUIHudManager::Create(HandlePool pool) { return new (pool) XUIHudManager(s_class); }

// FUNCTION: 00735fd0 ?RegisterClass@XUIHudManager@sr@@SAXXZ
void XUIHudManager::RegisterClass()
{
    s_class = new NodeClassData(L"sr::XUIHudManager", IO::Cachable::s_class, kClassGroupShadowrun, 685, 0, s_versions, Create);
}

// Moves a screen to the end of the list, where the one on top stands.
// FUNCTION: 007361a0 ?PutOnTop@XUIHudManager@sr@@AAEXPAVCSRInGameScene@@@Z
void XUIHudManager::PutOnTop(CSRInGameScene* scene)
{
    Scenes::iterator i = m_scenes.begin();
    while (i != m_scenes.end())
    {
        if (*i == scene)
            i = m_scenes.erase(i);
        else
            ++i;
    }
    m_scenes.push_back(scene);
    ShowTopScene();
}

// Like PutOnTop, for a screen that is not in the list.
// FUNCTION: 00736250 ?AddScene@XUIHudManager@sr@@AAEXPAVCSRInGameScene@@@Z
void XUIHudManager::AddScene(CSRInGameScene* scene)
{
    m_scenes.push_back(scene);
    ShowTopScene();
}

// Opens the smartlink screen or closes it.
// FUNCTION: 007362c0 ?ShowSmartlink@XUIHudManager@sr@@QAEX_N@Z
void XUIHudManager::ShowSmartlink(bool isShown)
{
    g_unknown11E6FC4 = true;
    if (!isShown && CSRSmartlinkHUD::s_instance)
    {
        CSRSmartlinkHUD::s_instance->Close();
        return;
    }
    // ORIGINAL BUG: without a smartlink screen, hiding it opens it.
    if (!CSRSmartlinkHUD::s_instance)
        CSRSmartlinkHUD::Open(Netlib::UserManager::s_instance->GetSelectedUser(),
                              Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody));
    AddScene(CSRSmartlinkHUD::s_instance);
}

// Left out: ShowStatisticsScreen (0x00736320) - 90.7%: g_entityManager is loaded one step too early in the exe (before the push of the number); the matched text needs filler (x ? x : x). About 45 forms tried.

// In the game for one player this also stops the opponents, or lets them go on.
// FUNCTION: 007363f0 ?TogglePauseMenu@XUIHudManager@sr@@QAEXH@Z
void XUIHudManager::TogglePauseMenu(int number)
{
    g_unknown11E6DAC = true;
    srPlayer* player = GetLocalPlayer(number);
    if (!player)
        return;
    player->GetControls().Get();
    if (GetTopScene() && GetTopScene() == CSRPauseMenu::s_instance)
    {
        if (!CSRPauseMenu::s_instance)
            return;
        srGameType* game = (srGameType*)g_gameType;
        CSRPauseMenu::s_instance->ShowMainButtons();
        if (game->IsA<srGameTypeSP>())
            game->ResumeAI();
        CSRPauseMenu::s_instance->Close();
        return;
    }
    srGameType* game = (srGameType*)g_gameType;
    if (game->IsAnyResultShown())
        return;
    if (game->IsA<srGameTypeSP>())
        game->PauseAI();
    CSRPauseMenu::Open(number, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody), true);
    PutOnTop(CSRPauseMenu::s_instance);
}
}

// The two screens that this file opens.
// INLINE: 007343f0 ?Open@CSRPauseMenu@@SAHULocalUserIndex@Netlib@@0_N@Z
// INLINE: 007349d0 ?Open@CSRSmartlinkHUD@@SAHULocalUserIndex@Netlib@@0_N@Z
// INSTANTIATE: template class std::vector<CSRInGameScene*>;
// INSTANTIATE: template bool Node::IsA<sr::XUIHudManager>() const;
// INLINE: 00734730 ??$IsA@VXUIHudManager@sr@@@Node@@QBE_NXZ
// INLINE: 00734740 ?GetTopScene@XUIHudManager@sr@@ABEPAVCSRInGameScene@@XZ
// INLINE: 007343d0 ?IsAnyResultShown@srGameType@sr@@QBE_NXZ
// INSTANTIATE: template class std::_Vector_const_iterator<CSRInGameScene*, std::allocator<CSRInGameScene*> >;
// INSTANTIATE: template class std::_Vector_iterator<CSRInGameScene*, std::allocator<CSRInGameScene*> >;
// INLINE: 00734120 ?size@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QBEIXZ
// INLINE: 00734140 ??A?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAEAAPAVCSRInGameScene@@I@Z
// INLINE: 00734150 ?capacity@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QBEIXZ
// INLINE: 00734180 ??0?$_Vector_const_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAE@XZ
// INLINE: 00734190 ??C?$_Vector_const_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QBEPBQAVCSRInGameScene@@XZ
// INLINE: 007341a0 ??E?$_Vector_const_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAEAAV01@XZ
// INLINE: 007341b0 ??8?$_Vector_const_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 007341d0 ?_Xlen@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@KAXXZ
// INLINE: 00734230 ??0?$allocator@PAVCSRInGameScene@@@std@@QAE@ABV01@@Z
// INLINE: 00734240 ??0?$_Vector_const_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAE@PAPAVCSRInGameScene@@@Z
// INLINE: 00734250 ?max_size@?$allocator@PAVCSRInGameScene@@@std@@QBEIXZ
// INLINE: 00734260 ??G?$_Vector_const_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QBEHABV01@@Z
// INLINE: 00734270 ??Y?$_Vector_const_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 00734290 ??$_Iter_random@PAPAVCSRInGameScene@@PAPAV1@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVCSRInGameScene@@0@Z
// INLINE: 007342a0 ??$_Ptr_cat@PAPAVCSRInGameScene@@PAPAV1@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVCSRInGameScene@@0@Z
// INLINE: 007342b0 ??$_Copy_opt@PAPAVCSRInGameScene@@PAPAV1@Urandom_access_iterator_tag@std@@@std@@YAPAPAVCSRInGameScene@@PAPAV1@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007342f0 ??$_Destroy@PAVCSRInGameScene@@@std@@YAXPAPAVCSRInGameScene@@@Z
// INLINE: 00734300 ??$_Fill@PAPAVCSRInGameScene@@PAV1@@std@@YAXPAPAVCSRInGameScene@@0ABQAV1@@Z
// INLINE: 00734320 ??$_Move_cat@PAPAVCSRInGameScene@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVCSRInGameScene@@@Z
// INLINE: 00734330 ??$_Copy_backward_opt@PAPAVCSRInGameScene@@PAPAV1@Urandom_access_iterator_tag@std@@@std@@YAPAPAVCSRInGameScene@@PAPAV1@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00734360 ??$_Iter_cat@PAPAVCSRInGameScene@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVCSRInGameScene@@@Z
// INLINE: 00734370 ??$_Fill_n@PAPAVCSRInGameScene@@IPAV1@@std@@YAXPAPAVCSRInGameScene@@IABQAV1@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007343a0 ??$_Unchecked_uninitialized_move@PAPAVCSRInGameScene@@PAPAV1@V?$allocator@PAVCSRInGameScene@@@std@@@stdext@@YAPAPAVCSRInGameScene@@PAPAV1@00AAV?$allocator@PAVCSRInGameScene@@@std@@@Z
// INLINE: 00734780 ??0?$_Vector_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAE@XZ
// INLINE: 00734790 ??D?$_Vector_const_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QBEABQAVCSRInGameScene@@XZ
// INLINE: 007347a0 ??E?$_Vector_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAEAAV01@XZ
// INLINE: 007347b0 ??9?$_Vector_const_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 007347d0 ??0?$_Vector_val@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@IAE@V?$allocator@PAVCSRInGameScene@@@1@@Z
// INLINE: 007347e0 ??0?$_Vector_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAE@PAPAVCSRInGameScene@@@Z
// INLINE: 007347f0 ?max_size@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QBEIXZ
// INLINE: 00734800 ?deallocate@?$allocator@PAVCSRInGameScene@@@std@@QAEXPAPAVCSRInGameScene@@I@Z
// INLINE: 00734810 ??G?$_Vector_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QBEHABV?$_Vector_const_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@1@@Z
// INLINE: 00734820 ??Y?$_Vector_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 00734840 ??$unchecked_copy@PAPAVCSRInGameScene@@PAPAV1@@stdext@@YAPAPAVCSRInGameScene@@PAPAV1@00@Z
// INLINE: 00734880 ??$_Destroy_range@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@YAXPAPAVCSRInGameScene@@0AAV?$allocator@PAVCSRInGameScene@@@0@@Z
// INLINE: 00734890 ??$fill@PAPAVCSRInGameScene@@PAV1@@std@@YAXPAPAVCSRInGameScene@@0ABQAV1@@Z
// INLINE: 007348b0 ??$_Allocate@PAVCSRInGameScene@@@std@@YAPAPAVCSRInGameScene@@IPAPAV1@@Z
// INLINE: 00734940 ??$_Move_backward_opt@PAPAVCSRInGameScene@@PAPAV1@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@3@@std@@YAPAPAVCSRInGameScene@@PAPAV1@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00734970 ??$_Fill_n@PAPAVCSRInGameScene@@IPAV1@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVCSRInGameScene@@IABQAV1@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007349a0 ??$_Uninit_move@PAPAVCSRInGameScene@@PAPAV1@V?$allocator@PAVCSRInGameScene@@@std@@U_Undefined_move_tag@3@@std@@YAPAPAVCSRInGameScene@@PAPAV1@00AAV?$allocator@PAVCSRInGameScene@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00734e40 ?begin@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAE?AV?$_Vector_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@2@XZ
// INLINE: 00734e50 ?end@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAE?AV?$_Vector_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@2@XZ
// INLINE: 00734e60 ?_Destroy@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@IAEXPAPAVCSRInGameScene@@0@Z
// INLINE: 00734e70 ?_Tidy@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@IAEXXZ
// INLINE: 00734ea0 ?allocate@?$allocator@PAVCSRInGameScene@@@std@@QAEPAPAVCSRInGameScene@@I@Z
// INLINE: 00734ec0 ??H?$_Vector_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 00734ee0 ??$_Unchecked_move_backward@PAPAVCSRInGameScene@@PAPAV1@@stdext@@YAPAPAVCSRInGameScene@@PAPAV1@00@Z
// INLINE: 00734f10 ??$_Uninit_fill_n@PAPAVCSRInGameScene@@IPAV1@V?$allocator@PAVCSRInGameScene@@@std@@@std@@YAXPAPAVCSRInGameScene@@IABQAV1@AAV?$allocator@PAVCSRInGameScene@@@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00734f40 ??$_Uninit_copy@PAPAVCSRInGameScene@@PAPAV1@V?$allocator@PAVCSRInGameScene@@@std@@@std@@YAPAPAVCSRInGameScene@@PAPAV1@00AAV?$allocator@PAVCSRInGameScene@@@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00734f70 ??1?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAE@XZ
// INLINE: 00734fa0 ?erase@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAE?AV?$_Vector_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@2@V32@@Z
// INLINE: 00734fe0 ?erase@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAE?AV?$_Vector_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@2@V32@0@Z
// INLINE: 00735030 ?_Buy@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@IAE_NI@Z
// INLINE: 00735080 ??$unchecked_fill_n@PAPAVCSRInGameScene@@IPAV1@@stdext@@YAXPAPAVCSRInGameScene@@IABQAV1@@Z
// INLINE: 007350b0 ??$unchecked_uninitialized_copy@PAPAVCSRInGameScene@@PAPAV1@V?$allocator@PAVCSRInGameScene@@@std@@@stdext@@YAPAPAVCSRInGameScene@@PAPAV1@00AAV?$allocator@PAVCSRInGameScene@@@std@@@Z
// INLINE: 00735420 ??0?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAE@XZ
// INLINE: 00735430 ?clear@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAEXXZ
// INLINE: 00735640 ??$unchecked_uninitialized_fill_n@PAPAVCSRInGameScene@@IPAV1@V?$allocator@PAVCSRInGameScene@@@std@@@stdext@@YAXPAPAVCSRInGameScene@@IABQAV1@AAV?$allocator@PAVCSRInGameScene@@@std@@@Z
// INLINE: 00735670 ??$_Umove@PAPAVCSRInGameScene@@@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@IAEPAPAVCSRInGameScene@@PAPAV2@00@Z
// INLINE: 00735de0 ?_Ufill@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@IAEPAPAVCSRInGameScene@@PAPAV3@IABQAV3@@Z
// INLINE: 00735e10 ?_Insert_n@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@IAEXV?$_Vector_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@2@IABQAVCSRInGameScene@@@Z
// INLINE: 00736100 ?insert@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAE?AV?$_Vector_iterator@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@2@V32@ABQAVCSRInGameScene@@@Z
// INLINE: 00736150 ?push_back@?$vector@PAVCSRInGameScene@@V?$allocator@PAVCSRInGameScene@@@std@@@std@@QAEXABQAVCSRInGameScene@@@Z
// INSTANTIATE: template class std::allocator<CSRInGameScene*>;
// INLINE: 00734170 ??0?$allocator@PAVCSRInGameScene@@@std@@QAE@XZ
// INSTANTIATE: template class ArrayList<SharedWString>;
// The names of the pictures.
// INLINE: 00735470 ?Add@?$ArrayList@VSharedWString@@@@QAEHABVSharedWString@@@Z
