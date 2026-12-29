// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HudRenderer.cpp - the name is ours, the exe does not give the original one away.
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// Draws the HUD. The functions are at 0x006f7680-0x006fb7df in the exe.
#include "GameMemory.h"
#include "HudRenderer.h"
#include "Application.h"
#include "ControlsManager.h"
#include "DirectXBuffers.h"
#include "ElementalTextPrimitive.h"
#include "ElementalRenderTargets.h"
#include "ElementalShader.h"
#include "ElementalShaderBall.h"
#include "ElementalSnapshot.h"
#include "ElementalStyle.h"
#include "ErrorList.h"
#include "HUDElement.h"
#include "HUDElementList.h"
#include "HUDWindowList.h"
#include "IoResource.h"
#include "NetLock.h"
#include "ResourceManager.h"
#include "GameConnection.h"
#include "SrPlayer.h"

extern Adept::ApplicationState g_playingState;                         // 0x01942ce0  the name is a guess
// When both are set the picture is a tenth lower.
extern bool g_unknown193DA70;                                          // 0x0193da70
extern bool g_unknown193DA71;                                          // 0x0193da71
extern const float g_255;                                              // 0x00f1b184

// Hands the marks of the last hits on to the shaders; false when there are none. The name is ours.
bool AddHitMarks(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);   // 0x006baef0

namespace sr
{
HudRenderer* g_hudRenderer;                                            // 0x01942c18

// The values that only the shaders of the HUD have.
enum
{
    kHudValue  = 0x14,
    kRingPlace = 0x195,
    kRingColor = 0x196,
    kRingShape = 0x197
};

static const int kTriangleStrip = 5;

// The packages for ChooseVariant.
static const char* s_packages[] = { "720wide", "360wide", "240wide", "240narrow", "720widemouse", "600wide", "600mouse" };   // 0x01101080

// Under the lock of the resource manager. Does nothing when no package is open.
// FUNCTION: 006f7680 ?ClosePackage@HudRenderer@sr@@QAEXXZ
void HudRenderer::ClosePackage()
{
    if (m_package)
    {
        HudLockGuard guard(g_resourceManager->GetLock());
        g_resourceManager->ClosePackage(m_package);
        m_package = 0;
    }
}

// The size of a picture point in the space of the shader, where the screen goes from -1 to 1.
// FUNCTION: 006f7e60 ?GetPointSize@HudRenderer@sr@@QBE?AUVec2@@XZ
Vec2 HudRenderer::GetPointSize() const
{
    Vec2 size;
    size.x = g_hudScale.x * 2.0f / m_width;
    size.y = 2.0f / m_height;
    if (g_unknown193DA70 && g_unknown193DA71)
        size.y *= 0.9f;
    return size;
}

// From -1 to 1 with y upwards to picture points with y downwards.
// FUNCTION: 006f7f50 ?FromClipSpace@HudRenderer@sr@@QAE?AUVec2@@ABU3@@Z
Vec2 HudRenderer::FromClipSpace(const Vec2& point)
{
    Vec2 out;
    out.x = (point.x + 1.0) * (m_width * 0.5) + 0.5;
    out.y = 0.5 - ((point.y + 1.0) * (m_height * 0.5) - m_height);
    return out;
}

// Two players have the upper and the lower half, three the upper half and two quarters below, four a quarter each.
// FUNCTION: 006f8610 ?PlaceWindow@HudRenderer@sr@@AAEXH@Z
void HudRenderer::PlaceWindow(int number)
{
    HUDWindow* window = m_windows[number].LookUp();
    int player = window->GetPlayer().LookUp()->Vf15();
    float width;
    float height = m_height;
    float x, y;
    switch (m_numPlayers)
    {
    case 1:
        height *= 0.5;
        width = m_width;
        x = 0.0f;
        y = 0.0f;
        if (player != 0)
            y = 1.0f;
        break;
    case 2:
        if (player == 0)
        {
            height *= 0.5;
            width = m_width;
            x = 0.0f;
            y = 0.0f;
            break;
        }
        height *= 0.5;
        width = m_width * 0.5;
        y = 1.0f;
        if (player == 2)
            x = y;
        else
            x = 0.0f;
        break;
    case 3:
        height *= 0.5;
        width = m_width * 0.5;
        y = 0.0f;
        if (player == 0 || player == 2)
            x = 0.0f;
        else
            x = 1.0f;
        if (player > 1)
            y = 1.0f;
        break;
    default:
        width = m_width;
        x = 0.0f;
        y = 0.0f;
        break;
    }
    __declspec(align(16)) struct
    {
        Vec2 last;
        Vec2 first;
    } area;
    area.first.x = x * width + 0.0f;
    area.first.y = y * height + 0.0f;
    area.last.x = area.first.x + width;
    area.last.y = area.first.y + height;
    window->SetArea(area.first, area.last);
}

// The package that fits the height of the screen and the use of a controller or of mouse and keyboard.
// FUNCTION: 006f8800 ?OpenPackage@HudRenderer@sr@@QAEH_N@Z
int HudRenderer::OpenPackage(bool isMouse)
{
    int variant;
    m_isSmallScreen = false;
    if (isMouse)
    {
        if (m_height <= 650.0f)
        {
            variant = 6;
            m_isSmallScreen = true;
        }
        else
            variant = 4;
    }
    else
    {
        if (m_height <= 650.0f)
        {
            variant = 5;
            m_isSmallScreen = true;
        }
        else
            variant = 0;
    }
    if (g_isDedicatedServer)
        variant = 0;
    ClosePackage();
    m_package = g_resourceManager->OpenPackage(s_packages[variant], 1, 4, 1);
    return m_package;
}

// The first file that there is, from the given one on.
static __forceinline int FindFile(const Array<ResourceId>& files, int& i)
{
    int first = i;
    int count = files.GetSize();
    do
    {
        if (i < count && files[i] != g_noResource)
            break;
        i++;
        if (i == HudRenderer::kNumVariants)
            i = 0;
    } while (i != first);
    return i;
}

// The version that fits the height of the screen and the controls of the player; the next one when it is missing.
// FUNCTION: 006f88f0 ?ChooseVariant@HudRenderer@sr@@QAEHABV?$Array@UResourceId@@@@PAVhumanPlayer@2@@Z
int HudRenderer::ChooseVariant(const Array<ResourceId>& files, humanPlayer* player)
{
    int variant = m_variant;
    if (variant != kNoVariant)
        return variant;
    ControlsManager* controls = player->GetControls().Get();
    m_isSmallScreen = false;
    int i;
    if (controls && controls->IsMouseAndKeyboard())
    {
        if (m_height <= 650.0f)
        {
            i = 6;
            m_isSmallScreen = true;
        }
        else
            i = 4;
    }
    else
    {
        if (m_height <= 650.0f)
        {
            i = 5;
            m_isSmallScreen = true;
        }
        else
            i = 0;
    }
    return FindFile(files, i);
}

// Of all players at this machine.
// FUNCTION: 006f89b0 ?ReleaseWindows@HudRenderer@sr@@QAEXXZ
void HudRenderer::ReleaseWindows()
{
    for (int i = 0; i < kNumWindows; i++)
    {
        HUDWindow* window = m_windows[i].LookUp();
        if (window)
            window->Release();
    }
}

// Shows or hides the windows of all players at this machine.
// FUNCTION: 006f8a20 ?SetVisible@HudRenderer@sr@@QAEX_N@Z
void HudRenderer::SetVisible(bool isVisible)
{
    for (int i = 0; i < kNumWindows; i++)
    {
        HUDWindow* window = m_windows[i].LookUp();
        if (window)
            window->SetVisible(isVisible);
    }
}

// In the HUD of all players.
// FUNCTION: 006f8a90 ?AddMessage@HudRenderer@sr@@QAEXHABVSharedWString@@_NN@Z
void HudRenderer::AddMessage(int area, const SharedWString& text, bool unknown, double duration)
{
    for (int i = 0; i < kNumWindows; i++)
    {
        HUDWindow* window = m_windows[i].LookUp();
        if (window)
            window->AddMessageSimple(area, text, unknown, duration);
    }
}

// In the windows of all players at this machine.
// FUNCTION: 006f8b10 ?ClearMessages@HudRenderer@sr@@QAEXH@Z
void HudRenderer::ClearMessages(int area)
{
    for (int i = 0; i < kNumWindows; i++)
    {
        HUDWindow* window = m_windows[i].LookUp();
        if (window)
            window->ClearMessages(area);
    }
}

// Only while a match is running.
// FUNCTION: 006f8b80 ?DrawWindows@HudRenderer@sr@@QAEXXZ
void HudRenderer::DrawWindows()
{
    if (!g_isDedicatedServer && g_application->GetState() == &g_playingState)
    {
        {
            Netlib::NetworkLockHolder lock;
            if (g_gameConnection.m_state == Netlib::DyconetConnection::kDisconnected || g_gameConnection.m_isLeaving)
                return;
        }
        for (int i = 0; i < kNumWindows; i++)
        {
            HUDWindow* window = m_windows[i].Get();
            if (window)
                window->Draw();
        }
    }
}

// The points of the ring are always the same; the shader bends them into the piece that is wanted.
// FUNCTION: 006f8c50 ?DrawRing@HudRenderer@sr@@AAEXPAVSnapshot@Elemental@@PAVHudDrawItem@2@PAVParameterScope@4@@Z
void HudRenderer::DrawRing(Elemental::Snapshot* snapshot, HudDrawItem* item, Elemental::ParameterScope* scope)
{
    Elemental::ShaderBall* shaderBall = item->m_shaderBall.Get();
    if (!shaderBall)
        return;
    Elemental::Mode* mode = shaderBall->ChooseMode(snapshot, scope);
    if (!mode)
        return;
    if (!shaderBall->AddTextures(snapshot, scope))
        return;
    Elemental::Shader* shader = mode->ChooseShader(snapshot, scope);
    for (int i = 0; i < shader->m_passes.GetSize(); i++)
    {
        if (!Elemental::IsDrawnAtOnce(shader->GetBucket(i)))
            continue;
        Elemental::DrawCommand* command = snapshot->NewDrawCommand(scope, 0, shaderBall, shader);
        if (!command)
            continue;
        Vec3 center = ToClipSpace(item->GetRing().m_center);
        Vec2 pointSize = GetPointSize();
        Vec4 shape = item->GetRing().m_shape;
        Vec4 place;
        place.x = center.x;
        place.y = center.y;
        place.z = pointSize.x;
        place.w = pointSize.y;
        command->AddVector4(snapshot, kRingPlace, place);
        command->AddColor(snapshot, kRingColor, item->GetRing().m_color);
        command->AddVector4(snapshot, kRingShape, shape);
        command->EnsureSorted(snapshot);
        Elemental::Style* style = command->m_shaderBall->m_style.GetByCall();
        bool isNew;
        const Elemental::ShaderPass* pass = Elemental::StartPass(command, 0, &isNew);
        Elemental::VertexDeclaration* declaration = style->m_vertexDeclaration.GetByCall();
        DirectX::g_rasterizer->SetVertexLayout(declaration->m_layout);
        Elemental::DrawFromMemory(snapshot, isNew, command, pass, 0, kTriangleStrip, m_ringPoints.GetSize() - 2, m_ringPoints.GetData(),
                                  sizeof(Vec2));
    }
}

// Makes it an empty order again and gives up its texture and text, so that it can be used once more.
// FUNCTION: 006f9100 ?Reset@HudDrawItem@sr@@QAEXXZ
void HudDrawItem::Reset()
{
    m_kind = kNone;
    m_shaderBall.Clear();
    m_value = -1.0f;
    m_text = L"";
    m_player = 0;
}

// FUNCTION: 006f91a0 ??1HudDrawItem@sr@@QAE@XZ
HudDrawItem::~HudDrawItem() {}

// Every window gets its part of the screen.
// FUNCTION: 006f9260 ?SetNumPlayers@HudRenderer@sr@@QAEXH@Z
void HudRenderer::SetNumPlayers(int count)
{
    m_variant = kNoVariant;
    m_numPlayers = count;
    for (int i = 0; i < kNumWindows; i++)
    {
        if (m_windows[i].LookUp())
            PlaceWindow(i);
    }
}

static __forceinline unsigned PackColor(const Vec4& color)
{
    return (((unsigned)(color.w * g_255) << 8 | ((unsigned)(color.x * g_255) & 255)) << 8 | ((unsigned)(color.y * g_255) & 255)) << 8 |
           ((unsigned)(color.z * g_255) & 255);
}

__forceinline void HudRenderer::SetVertex(QuadVertex& vertex, const HudDrawItem* item, int corner)
{
    const Vec2& point = item->m_corners.m_points[corner];
    float x = (point.x - 0.5) / (m_width * 0.5) - 1.0;
    float y = (m_height - (point.y - 0.5)) / (m_height * 0.5) - 1.0;
    Vec3 place(x, y, 1.0f);
    const Vec4& source = item->m_colors.m_colors[corner];
    unsigned color = PackColor(source);
    vertex.m_place = place;
    vertex.m_color = color;
    const Vec2& texture = item->m_textureCorners.m_points[corner];
    vertex.m_texture = texture;
}

// A picture or a colored area with four corners.
// FUNCTION: 006f92e0 ?DrawQuad@HudRenderer@sr@@AAEXPAVSnapshot@Elemental@@PAVHudDrawItem@2@PAVParameterScope@4@@Z
void HudRenderer::DrawQuad(Elemental::Snapshot* snapshot, HudDrawItem* item, Elemental::ParameterScope* scope)
{
    Elemental::ShaderBall* shaderBall = item->m_shaderBall.Get();
    if (!shaderBall)
        return;
    Elemental::Mode* mode = shaderBall->ChooseMode(snapshot, scope);
    if (!mode)
        return;
    if (!shaderBall->AddTextures(snapshot, scope))
        return;
    QuadVertex vertices[4];
    SetVertex(vertices[0], item, 0);
    SetVertex(vertices[1], item, 3);
    SetVertex(vertices[2], item, 1);
    SetVertex(vertices[3], item, 2);
    Elemental::Shader* shader = mode->ChooseShader(snapshot, scope);
    for (int i = 0; i < shader->m_passes.GetSize(); i++)
    {
        if (!Elemental::IsDrawnAtOnce(shader->GetBucket(i)))
            continue;
        Elemental::DrawCommand* command = snapshot->NewDrawCommand(scope, 0, shaderBall, shader);
        if (!command)
            continue;
        if (item->m_value >= 0.0f)
            command->AddVector4(snapshot, kHudValue, Vec4(item->m_value, 0.0f, 0.0f, 0.0f));
        else
            command->AddVector4(snapshot, kHudValue, Vec4(1.0f, 0.0f, 0.0f, 0.0f));
        command->EnsureSorted(snapshot);
        Elemental::Style* style = command->m_shaderBall->m_style.GetByCall();
        bool isNew;
        const Elemental::ShaderPass* pass = Elemental::StartPass(command, 0, &isNew);
        Elemental::VertexDeclaration* declaration = style->m_vertexDeclaration.GetByCall();
        DirectX::g_rasterizer->SetVertexLayout(declaration->m_layout);
        Elemental::DrawFromMemory(snapshot, isNew, command, pass, 0, kTriangleStrip, 2, vertices, sizeof(QuadVertex));
    }
}

// FUNCTION: 006f9b70 ??0HudDrawItem@sr@@QAE@XZ
HudDrawItem::HudDrawItem() { Reset(); }

// Takes the size of the back buffer, or 1280 x 720 without one, and forgets which variant of the files was chosen.
// FUNCTION: 006f9bd0 ?UpdateScreenSize@HudRenderer@sr@@QAEXH@Z
void HudRenderer::UpdateScreenSize(int unused)
{
    const Elemental::RenderTargetManager::Screen* screen = g_renderTargetManager->GetScreen();
    if (screen->backBufferHeight > 0 && screen->backBufferWidth > 0)
    {
        m_height = float(screen->backBufferHeight);
        m_width = float(screen->backBufferWidth);
    }
    else
    {
        m_height = 720.0f;
        m_width = 1280.0f;
    }
    m_variant = kNoVariant;
    SetNumPlayers(0);
}

// A single panel, such as the one of a tech or a magic, in the version that fits.
// FUNCTION: 006f9c40 ?LoadElement@HudRenderer@sr@@QAEPAVHUDElement@2@ABUResourceId@@PAVhumanPlayer@2@@Z
HUDElement* HudRenderer::LoadElement(const ResourceId& list, humanPlayer* player)
{
    ErrorList errors;
    IO::Resource stream(list, 1, 1);
    HUDElementList* files = (HUDElementList*)CreateFromStream(&stream, &errors, (HandlePool)4, HUDElementList::s_class);
    int variant = ChooseVariant(files->GetFiles(), player);
    ResourceId id = files->GetFiles()[variant];
    files->Release();
    if (id == g_noResource)
        return 0;
    IO::Resource elementStream(id, 1, 1);
    return (HUDElement*)CreateFromStream(&elementStream, &errors, (HandlePool)4, HUDElement::s_class);
}

// The whole HUD of a player, in the version that fits.
// FUNCTION: 006f9e40 ?LoadWindow@HudRenderer@sr@@QAEPAVHUDWindow@2@ABUResourceId@@PAVhumanPlayer@2@@Z
HUDWindow* HudRenderer::LoadWindow(const ResourceId& list, humanPlayer* player)
{
    ErrorList errors;
    IO::Resource stream(list, 1, 1);
    HUDWindowList* files = (HUDWindowList*)CreateFromStream(&stream, &errors, (HandlePool)4, HUDWindowList::s_class);
    int variant;
    if (g_isDedicatedServer)
        variant = 0;
    else
        variant = ChooseVariant(files->GetFiles(), player);
    ResourceId id = files->GetFiles()[variant];
    files->Release();
    {
        IO::Resource windowStream(id, 1, 1);
        if (windowStream.IsFound() && windowStream.GetNumBytes() > 0)
            return (HUDWindow*)CreateFromStream(&windowStream, &errors, (HandlePool)4, HUDWindow::s_class);
    }
    // Once more, whatever was wrong with the file.
    IO::Resource windowStream(id, 1, 1);
    return (HUDWindow*)CreateFromStream(&windowStream, &errors, (HandlePool)4, HUDWindow::s_class);
}

// Releases the HUD of all players and drops the collected work.
// FUNCTION: 006fa1f0 ?Clear@HudRenderer@sr@@QAEXXZ
void HudRenderer::Clear()
{
    m_lock.Enter();
    ReleaseWindows();
    for (Items::iterator i = m_freeItems.begin(); i != m_freeItems.end(); ++i)
        delete *i;
    m_freeItems.clear();
    for (int i = 0; i < 2; i++)
    {
        Items& items = m_items[i];
        for (Items::iterator k = items.begin(); k != items.end(); ++k)
            delete *k;
        items.clear();
    }
    m_lock.Leave();
}

// FUNCTION: 006fa5b0 ??1HudRenderer@sr@@QAE@XZ
HudRenderer::~HudRenderer()
{
    Clear();
    DeleteCriticalSection(&m_lock);
}

// For a picture that is destroyed before its texture is there.
// FUNCTION: 006fa680 ?RemovePendingPicture@HudRenderer@sr@@QAEXPAVHUDPicture@2@@Z
void HudRenderer::RemovePendingPicture(HUDPicture* picture)
{
    m_lock.Enter();
    Pictures::iterator i = m_pendingPictures.begin();
    while (i != m_pendingPictures.end())
    {
        if (i->m_picture == picture)
            i = m_pendingPictures.erase(i);
        else
            ++i;
    }
    m_lock.Leave();
}

// The points of a ring: pairs of an outer and an inner one.
// FUNCTION: 006faae0 ??0HudRenderer@sr@@QAE@XZ
HudRenderer::HudRenderer()
{
    InitializeCriticalSection(&m_lock);
    m_currentItems = 0;
    m_numPlayers = 0;
    m_package = 0;
    m_variant = kNoVariant;
    m_ringPoints.ResizeByCopy(2 * kNumRingSteps);
    for (int i = 0; i < kNumRingSteps; ++i)
    {
        float angle = float(i) / 99.0f;
        Vec2& outer = m_ringPoints[2 * i];
        outer = Vec2(angle, 1.0f);
        Vec2& inner = m_ringPoints[2 * i + 1];
        inner = Vec2(angle, 0.0f);
    }
    m_currentPlayer = 0;
}

// Into the first free place. The fonts are loaded when the HUD is drawn.
// FUNCTION: 006faf50 ?AddWindow@HudRenderer@sr@@QAEXPAVHUDWindow@2@@Z
void HudRenderer::AddWindow(HUDWindow* window)
{
    for (int i = 0; i < kNumWindows; i++)
    {
        if (m_windows[i].LookUp() == 0)
        {
            m_windows[i] = window;
            PlaceWindow(i);
            m_lock.Enter();
            m_newWindows += window;
            m_lock.Leave();
            return;
        }
    }
}

// Loads what is missing, then draws the orders for the current player.
// FUNCTION: 006fb030 ?Render@HudRenderer@sr@@QAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void HudRenderer::Render(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope)
{
    HudLock* lock = &m_lock;
    lock->Enter();
    Pictures::iterator end = m_pendingPictures.end();
    for (Pictures::iterator i = m_pendingPictures.begin(); i != end; ++i)
        i->m_picture->Load();
    m_pendingPictures.clear();
    {
        ObjectList<HUDWindow>::Iterator i(m_newWindows);
        while (HUDWindow* window = i.Get())
        {
            ++i;
            window->LoadFonts();
        }
        m_newWindows.Clear();
    }
    if (!GetFinishedItems().empty())
    {
        for (Items::iterator i = GetFinishedItems().begin(); i != GetFinishedItems().end(); ++i)
        {
            HudDrawItem* item = *i;
            if (item->m_player != m_currentPlayer)
                continue;
            switch (item->m_kind)
            {
            case HudDrawItem::kPicture:
            case HudDrawItem::kColored:
                DrawQuad(snapshot, item, scope);
                break;
            case HudDrawItem::kPictureAlone:
            {
                Elemental::ParameterScope* ownScope = snapshot->NewScope(scope);
                if (!ownScope)
                {
                    lock->Leave();
                    return;
                }
                if (AddHitMarks(snapshot, ownScope))
                {
                    ownScope->EnsureSorted(snapshot);
                    DrawQuad(snapshot, item, ownScope);
                }
                break;
            }
            case HudDrawItem::kText:
            {
                Elemental::TextPrimitive* font = item->m_font.Get();
                if (font)
                {
                    font->RescaleToScreen((int)item->GetText().m_screenSize.x, (int)item->GetText().m_screenSize.y);
                    font->SetColor(item->GetText().m_color);
                    font->SetPlace(ToClipSpace((*i)->GetText().m_place));
                    font->GetText() = item->m_text;
                    font->SetScale(item->GetText().m_size, item->GetText().m_size);
                    font->Draw(snapshot, scope);
                }
                break;
            }
            case HudDrawItem::kRing:
                DrawRing(snapshot, item, scope);
                break;
            }
        }
    }
    lock->Leave();
}

// FUNCTION: 006fb420 ?Create@HudRenderer@sr@@SAXXZ
void HudRenderer::Create() { g_hudRenderer = new ((HeapReference&)g_shadowrunHeap) HudRenderer; }

// Deletes the only object of the class.
// FUNCTION: 006fb470 ?Destroy@HudRenderer@sr@@SAXXZ
void HudRenderer::Destroy()
{
    delete g_hudRenderer;
    g_hudRenderer = 0;
}

// Back to the free ones.
// FUNCTION: 006fb4a0 ?FreeItem@HudRenderer@sr@@AAEXPAVHudDrawItem@2@@Z
void HudRenderer::FreeItem(HudDrawItem* item)
{
    m_lock.Enter();
    item->Reset();
    m_freeItems.push_back(item);
    m_lock.Leave();
}

// To the list of the current picture; the drawing thread takes the other one.
// FUNCTION: 006fb520 ?AddItem@HudRenderer@sr@@QAEXPAVHudDrawItem@2@@Z
void HudRenderer::AddItem(HudDrawItem* item)
{
    m_lock.Enter();
    m_items[m_currentItems].push_back(item);
    m_lock.Leave();
}

// A free one, or a new one when all are in use.
// FUNCTION: 006fb5a0 ?NewItem@HudRenderer@sr@@QAEPAVHudDrawItem@2@XZ
HudDrawItem* HudRenderer::NewItem()
{
    m_lock.Enter();
    unsigned count = m_freeItems.size();
    if (count == 0)
    {
        m_lock.Leave();
        return new HudDrawItem;
    }
    HudDrawItem* item = m_freeItems[count - 1];
    m_freeItems.resize(count - 1);
    m_lock.Leave();
    return item;
}

// Changes over to the other list and frees the work in it, which is drawn already.
// FUNCTION: 006fb6f0 ?SwapItems@HudRenderer@sr@@QAEXXZ
void HudRenderer::SwapItems()
{
    m_lock.Enter();
    m_currentItems = 1 - m_currentItems;
    for (Items::iterator i = m_items[m_currentItems].begin(); i != m_items[m_currentItems].end(); ++i)
        FreeItem(*i);
    Items& items = m_items[m_currentItems];
    if (!items.empty())
        items.clear();
    m_lock.Leave();
}

// Render loads the pictures of this list.
// FUNCTION: 006fb7b0 ?AddPendingPicture@HudRenderer@sr@@QAEXPAVHUDPicture@2@@Z
void HudRenderer::AddPendingPicture(HUDPicture* picture)
{
    m_lock.Enter();
    m_pendingPictures.push_back(picture);
    m_lock.Leave();
}
}
// INLINE: 006f8260 ?ResizeByCopy@?$Array@UVec2@@@@QAEXH@Z
// INSTANTIATE: template void Array<Vec2>::ResizeByCopy(int);
// INLINE: 006f78d0 ?_Xlen@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$HeapAllocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@@@std@@KAXXZ
// INLINE: 006f7940 ?_Xlen@?$vector@V?$vector@UResourceId@@V?$HeapAllocator@UResourceId@@@@@std@@V?$HeapAllocator@V?$vector@UResourceId@@V?$HeapAllocator@UResourceId@@@@@std@@@@@std@@KAXXZ
// INLINE: 006f7a80 ??$_Copy_opt@PAUPendingPicture@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUPendingPicture@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f7ad0 ??$_Copy_opt@PAPAVHudDrawItem@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVHudDrawItem@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f7b10 ??$_Fill@PAUPendingPicture@sr@@U12@@std@@YAXPAUPendingPicture@sr@@0ABU12@@Z
// INLINE: 006f7b50 ??$_Fill@PAPAVHudDrawItem@sr@@PAV12@@std@@YAXPAPAVHudDrawItem@sr@@0ABQAV12@@Z
// INLINE: 006f7b80 ??$_Copy_backward_opt@PAUPendingPicture@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUPendingPicture@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f7bb0 ??$_Copy_backward_opt@PAPAVHudDrawItem@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVHudDrawItem@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f7c20 ??$_Fill_n@PAPAVHudDrawItem@sr@@IPAV12@@std@@YAXPAPAVHudDrawItem@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f7c50 ??$_Uninit_copy@PAPAVHudDrawItem@sr@@PAPAV12@V?$HeapAllocator@PAVHudDrawItem@sr@@@@@std@@YAPAPAVHudDrawItem@sr@@PAPAV12@00AAV?$HeapAllocator@PAVHudDrawItem@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f80b0 ??1?$Array@UResourceId@@@@QAE@XZ
// INLINE: 006f8310 ??$unchecked_copy@PAUPendingPicture@sr@@PAU12@@stdext@@YAPAUPendingPicture@sr@@PAU12@00@Z
// INLINE: 006f8380 ??$fill@PAUPendingPicture@sr@@U12@@std@@YAXPAUPendingPicture@sr@@0ABU12@@Z
// INLINE: 006f8440 ??$fill@PAPAVHudDrawItem@sr@@PAV12@@std@@YAXPAPAVHudDrawItem@sr@@0ABQAV12@@Z
// INLINE: 006f84f0 ??$_Move_backward_opt@PAUPendingPicture@sr@@PAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAUPendingPicture@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f8520 ??$_Move_backward_opt@PAPAVHudDrawItem@sr@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVHudDrawItem@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f8580 ??$_Fill_n@PAPAVHudDrawItem@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVHudDrawItem@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f85e0 ??$_Uninit_copy@PAUPendingPicture@sr@@PAU12@V?$HeapAllocator@UPendingPicture@sr@@@@@std@@YAPAUPendingPicture@sr@@PAU12@00AAV?$HeapAllocator@UPendingPicture@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f8fd0 ??$_Unchecked_move_backward@PAUPendingPicture@sr@@PAU12@@stdext@@YAPAUPendingPicture@sr@@PAU12@00@Z
// INLINE: 006f9000 ??$_Unchecked_move_backward@PAPAVHudDrawItem@sr@@PAPAV12@@stdext@@YAPAPAVHudDrawItem@sr@@PAPAV12@00@Z
// INLINE: 006f9040 ??$_Uninit_fill_n@PAUPendingPicture@sr@@IU12@V?$HeapAllocator@UPendingPicture@sr@@@@@std@@YAXPAUPendingPicture@sr@@IABU12@AAV?$HeapAllocator@UPendingPicture@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f9070 ??$unchecked_fill_n@PAPAVHudDrawItem@sr@@IPAV12@@stdext@@YAXPAPAVHudDrawItem@sr@@IABQAV12@@Z
// INLINE: 006f90d0 ??$unchecked_uninitialized_copy@PAUPendingPicture@sr@@PAU12@V?$HeapAllocator@UPendingPicture@sr@@@@@stdext@@YAPAUPendingPicture@sr@@PAU12@00AAV?$HeapAllocator@UPendingPicture@sr@@@@@Z
// INLINE: 006f9230 ??_GHudDrawItem@sr@@QAEPAXI@Z
// INLINE: 006f9970 ??0Iterator@?$ObjectList@VHUDWindow@sr@@@@QAE@AAV1@@Z
// INLINE: 006f99e0 ?erase@?$vector@PAVHudDrawItem@sr@@V?$HeapAllocator@PAVHudDrawItem@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVHudDrawItem@sr@@V?$HeapAllocator@PAVHudDrawItem@sr@@@@@2@V32@0@Z
// INLINE: 006f9a80 ?_Tidy@?$vector@PAVHudDrawItem@sr@@V?$HeapAllocator@PAVHudDrawItem@sr@@@@@std@@IAEXXZ
// INLINE: 006f9ac0 ??$unchecked_uninitialized_fill_n@PAUPendingPicture@sr@@IU12@V?$HeapAllocator@UPendingPicture@sr@@@@@stdext@@YAXPAUPendingPicture@sr@@IABU12@AAV?$HeapAllocator@UPendingPicture@sr@@@@@Z
// INLINE: 006f9af0 ??$_Uninit_fill_n@PAPAVHudDrawItem@sr@@IPAV12@V?$HeapAllocator@PAVHudDrawItem@sr@@@@@std@@YAXPAPAVHudDrawItem@sr@@IABQAV12@AAV?$HeapAllocator@PAVHudDrawItem@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006f9b50 ??$_Uninit_move@PAUPendingPicture@sr@@PAU12@V?$HeapAllocator@UPendingPicture@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAUPendingPicture@sr@@PAU12@00AAV?$HeapAllocator@UPendingPicture@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006fa110 ?_Ufill@?$vector@UPendingPicture@sr@@V?$HeapAllocator@UPendingPicture@sr@@@@@std@@IAEPAUPendingPicture@sr@@PAU34@IABU34@@Z
// INLINE: 006fa150 ??$unchecked_uninitialized_fill_n@PAPAVHudDrawItem@sr@@IPAV12@V?$HeapAllocator@PAVHudDrawItem@sr@@@@@stdext@@YAXPAPAVHudDrawItem@sr@@IABQAV12@AAV?$HeapAllocator@PAVHudDrawItem@sr@@@@@Z
// INLINE: 006fa180 ??$_Ucopy@PAPAVHudDrawItem@sr@@@?$vector@PAVHudDrawItem@sr@@V?$HeapAllocator@PAVHudDrawItem@sr@@@@@std@@IAEPAPAVHudDrawItem@sr@@PAPAV23@00@Z
// INLINE: 006fa1c0 ??$_Unchecked_uninitialized_move@PAUPendingPicture@sr@@PAU12@V?$HeapAllocator@UPendingPicture@sr@@@@@stdext@@YAPAUPendingPicture@sr@@PAU12@00AAV?$HeapAllocator@UPendingPicture@sr@@@@@Z
// INLINE: 006fa310 ?erase@?$vector@UPendingPicture@sr@@V?$HeapAllocator@UPendingPicture@sr@@@@@std@@QAE?AV?$_Vector_iterator@UPendingPicture@sr@@V?$HeapAllocator@UPendingPicture@sr@@@@@2@V32@@Z
// INLINE: 006fa350 ?erase@?$vector@UPendingPicture@sr@@V?$HeapAllocator@UPendingPicture@sr@@@@@std@@QAE?AV?$_Vector_iterator@UPendingPicture@sr@@V?$HeapAllocator@UPendingPicture@sr@@@@@2@V32@0@Z
// INLINE: 006fa390 ?_Ufill@?$vector@PAVHudDrawItem@sr@@V?$HeapAllocator@PAVHudDrawItem@sr@@@@@std@@IAEPAPAVHudDrawItem@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 006fa580 ??$_Ucopy@PAUPendingPicture@sr@@@?$vector@UPendingPicture@sr@@V?$HeapAllocator@UPendingPicture@sr@@@@@std@@IAEPAUPendingPicture@sr@@PAU23@00@Z
// INLINE: 006fa6f0 ?clear@?$vector@UPendingPicture@sr@@V?$HeapAllocator@UPendingPicture@sr@@@@@std@@QAEXXZ
// INLINE: 006fa720 ??0ObjectListBase@@QAE@XZ
// INLINE: 006fa740 ??Y?$ObjectList@VHUDWindow@sr@@@@QAEAAV0@PBVHUDWindow@sr@@@Z
// INLINE: 006fa790 ?resize@?$vector@PAVHudDrawItem@sr@@V?$HeapAllocator@PAVHudDrawItem@sr@@@@@std@@QAEXIPAVHudDrawItem@sr@@@Z
// INLINE: 006fa800 ?insert@?$vector@PAVHudDrawItem@sr@@V?$HeapAllocator@PAVHudDrawItem@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVHudDrawItem@sr@@V?$HeapAllocator@PAVHudDrawItem@sr@@@@@2@V32@ABQAVHudDrawItem@sr@@@Z
// INLINE: 006fb380 ?push_back@?$vector@PAVHudDrawItem@sr@@V?$HeapAllocator@PAVHudDrawItem@sr@@@@@std@@QAEXABQAVHudDrawItem@sr@@@Z
// INLINE: 006fb3d0 ?insert@?$vector@UPendingPicture@sr@@V?$HeapAllocator@UPendingPicture@sr@@@@@std@@QAE?AV?$_Vector_iterator@UPendingPicture@sr@@V?$HeapAllocator@UPendingPicture@sr@@@@@2@V32@ABUPendingPicture@sr@@@Z
// INLINE: 006fb680 ?push_back@?$vector@UPendingPicture@sr@@V?$HeapAllocator@UPendingPicture@sr@@@@@std@@QAEXABUPendingPicture@sr@@@Z
// INLINE: 006fa050 ??0?$vector@PAVHudDrawItem@sr@@V?$HeapAllocator@PAVHudDrawItem@sr@@@@@std@@QAE@XZ
// INLINE: 006fa060 ??1?$vector@PAVHudDrawItem@sr@@V?$HeapAllocator@PAVHudDrawItem@sr@@@@@std@@QAE@XZ
// INLINE: 006fa090 ?clear@?$vector@PAVHudDrawItem@sr@@V?$HeapAllocator@PAVHudDrawItem@sr@@@@@std@@QAEXXZ
// INLINE: 006fa0e0 ?_Tidy@?$vector@UPendingPicture@sr@@V?$HeapAllocator@UPendingPicture@sr@@@@@std@@IAEXXZ
// INLINE: 006fa2e0 ??1?$vector@UPendingPicture@sr@@V?$HeapAllocator@UPendingPicture@sr@@@@@std@@QAE@XZ
// INLINE: 006faab0 ??_GHudRenderer@sr@@QAEPAXI@Z
// INLINE: 006fb370 ?resize@?$vector@PAVHudDrawItem@sr@@V?$HeapAllocator@PAVHudDrawItem@sr@@@@@std@@QAEXI@Z
// INLINE: 006f8080 ??4?$ObjectHandle@VHUDWindow@sr@@@@QAEAAV0@PBVHUDWindow@sr@@@Z
