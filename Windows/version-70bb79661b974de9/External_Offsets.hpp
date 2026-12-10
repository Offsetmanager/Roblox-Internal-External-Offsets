#pragma once

#include <cstdint>
#include <string>

namespace Offsets {
    inline std::string ClientVersion = "version-70bb79661b974de9";

    namespace RobloxString {
         inline constexpr uintptr_t Size = 0x10;
         inline constexpr uintptr_t SsoCapacity = 0xf;
    }

    namespace Instance {
         inline constexpr uintptr_t ClassName = 0x8;
         inline constexpr uintptr_t ClassDescriptor = 0x18;
         inline constexpr uintptr_t Parent = 0x60;
         inline constexpr uintptr_t NameContainer = 0x68;
         inline constexpr uintptr_t Name = 0x0;
         inline constexpr uintptr_t ChildrenStart = 0x70;
         inline constexpr uintptr_t ChildrenEnd = 0x8;
         inline constexpr uintptr_t ChildrenStride = 0x10;
         inline constexpr uintptr_t This = 0x8;
         inline constexpr uintptr_t Ctrl = 0x10;
         inline constexpr uintptr_t ClassBase = 0x1b8;
         inline constexpr uintptr_t ThisPtr = 0x8;
         inline constexpr uintptr_t New = 0x205b7f0;
         inline constexpr uintptr_t FromExisting = 0x205c8b0;
         inline constexpr uintptr_t SetParent = 0x1d9c450;
         inline constexpr uintptr_t Destroy = 0x150a390;
    }

    namespace Reflection {
         inline constexpr uintptr_t ClassBase = 0x1b8;
         inline constexpr uintptr_t DescName = 0x8;
         inline constexpr uintptr_t DescOwner = 0x30;
         inline constexpr uintptr_t PropAccessor = 0xb8;
         inline constexpr uintptr_t PropAccessorAlt = 0xc0;
         inline constexpr uintptr_t AccessorGet = 0x18;
         inline constexpr uintptr_t AccessorSet = 0x20;
         inline constexpr uintptr_t BoundFn = 0xb0;
         inline constexpr uintptr_t FuncAdjust = 0xb8;
         inline constexpr uintptr_t TupleCtrlVtable = 0x72fab80;
         inline constexpr uintptr_t CreatorTable = 0x9a92608;
         inline constexpr uintptr_t TableStart = 0x0;
         inline constexpr uintptr_t TableEnd = 0x8;
         inline constexpr uintptr_t TableStride = 0x10;
         inline constexpr uintptr_t EntryValue = 0x8;
    }

    namespace DeviceD3D11Gfx {
         inline constexpr uintptr_t VTableRva = 0x744f348;
         inline constexpr uintptr_t ContextObjVtableRva = 0x744f570;
         inline constexpr uintptr_t SwapChainPtr = 0x80;
         inline constexpr uintptr_t DevicePtr = 0x198;
         inline constexpr uintptr_t ContextObj = 0x1f0;
         inline constexpr uintptr_t ContextPtr = 0x1a0;
    }

    namespace DeviceContextD3D11 {
         inline constexpr uintptr_t VTableRva = 0x744f570;
         inline constexpr uintptr_t CtxPtr = 0x18;
         inline constexpr uintptr_t SetProgramSlot = 0xa;
         inline constexpr uintptr_t SetProgramPsRet = 0x2e4edb4;
         inline constexpr uintptr_t SetProgramCallerStep = 0x40;
         inline constexpr uintptr_t DrawSlot = 0x1c;
         inline constexpr uintptr_t DrawByDescSlot = 0x1b;
    }

    namespace GeometryD3D11 {
         inline constexpr uintptr_t VTableRva = 0x744f8d0;
    }

    namespace FastCluster {
         inline constexpr uintptr_t VTableRva = 0x74b4d88;
         inline constexpr uintptr_t VTableRvaAlt = 0x74b4d88;
         inline constexpr uintptr_t SubVTableRva = 0x74b4da8;
         inline constexpr uintptr_t VTableRvaSub = 0x74b4da8;
         inline constexpr uintptr_t ClusterNode = 0x180;
         inline constexpr uintptr_t Subobject = 0x90;
         inline constexpr uintptr_t EntityBegin = 0x48;
         inline constexpr uintptr_t EntityEnd = 0x50;
    }

    namespace FastClusterBinding {
         inline constexpr uintptr_t VTableRva = 0x74b6108;
         inline constexpr uintptr_t Owner = 0x60;
    }

    namespace PartCluster {
         inline constexpr uintptr_t VTableRva = 0x74b3cf0;
         inline constexpr uintptr_t Cluster = 0x68;
         inline constexpr uintptr_t Update = 0x3ed2830;
    }

    namespace InstancedBinding2 {
         inline constexpr uintptr_t VTableRva = 0x74b3cf0;
    }

    namespace InstancedCluster2 {
         inline constexpr uintptr_t VTableRva = 0x74b40e0;
    }

    namespace InstancedEntity2 {
         inline constexpr uintptr_t VTableRva = 0x74b3e28;
    }

    namespace MeshResource {
         inline constexpr uintptr_t VTableRva = 0x74b1340;
    }

    namespace ViewBase {
         inline constexpr uintptr_t VTableRva = 0x74b2510;
    }

    namespace ShaderManager {
         inline constexpr uintptr_t VTableRva = 0x74b4238;
    }

    namespace FriendService {
         inline constexpr uintptr_t VTableRva = 0x7465a48;
         inline constexpr uintptr_t Sentinel = 0x110;
         inline constexpr uintptr_t BucketBase = 0x120;
         inline constexpr uintptr_t Mask = 0x138;
    }

    namespace FastClusterEntity {
         inline constexpr uintptr_t VTableRva = 0x74b61e0;
         inline constexpr uintptr_t Highlight = 0xb4;
         inline constexpr uintptr_t RenderQueueId = 0x10;
         inline constexpr uintptr_t TechniqueArrayPtr = 0x70;
         inline constexpr uintptr_t PrimitiveIndexArrayPtr = 0x80;
         inline constexpr uintptr_t ContextPtr = 0x8;
         inline constexpr uintptr_t BBoxMaxX = 0xa4;
         inline constexpr uintptr_t BBoxMinX = 0x98;
         inline constexpr uintptr_t BBoxMaxY = 0xa8;
         inline constexpr uintptr_t BBoxMinY = 0x9c;
         inline constexpr uintptr_t BBoxMaxZ = 0xac;
         inline constexpr uintptr_t BBoxMinZ = 0xa0;
         inline constexpr uintptr_t PrimitiveIndexArrayEnd = 0x88;
         inline constexpr uintptr_t MaterialPtr = 0x20;
         inline constexpr uintptr_t DecalMaterialPtr = 0x48;
    }

    namespace PreRenderJob {
         inline constexpr uintptr_t Vtable = 0x73f6048;
    }

    namespace VisualEngine {
         inline constexpr uintptr_t Pointer = 0x8d17838;
         inline constexpr uintptr_t RenderView = 0xc50;
         inline constexpr uintptr_t FakeDataModel = 0xaf0;
         inline constexpr uintptr_t Dimensions = 0xb10;
         inline constexpr uintptr_t ViewMatrix = 0x1b0;
         inline constexpr uintptr_t TextureManager2 = 0xb88;
         inline constexpr uintptr_t SceneRenderer = 0xbe8;
    }

    namespace FakeDataModel {
         inline constexpr uintptr_t Pointer = 0x9b1ef88;
         inline constexpr uintptr_t RealDataModel = 0x1f8;
    }

    namespace RenderView {
         inline constexpr uintptr_t DeviceD3D11 = 0x10;
         inline constexpr uintptr_t VisualEngine = 0x20;
    }

    namespace DataModel {
         inline constexpr uintptr_t Workspace = 0x168;
         inline constexpr uintptr_t GameLoaded = 0x670;
         inline constexpr uintptr_t CreatorId = 0x198;
         inline constexpr uintptr_t GameId = 0x1a0;
         inline constexpr uintptr_t JobId = 0x108;
         inline constexpr uintptr_t PlaceId = 0x1a8;
         inline constexpr uintptr_t PlaceVersion = 0x1c4;
         inline constexpr uintptr_t Loaded = 0x670;
         inline constexpr uintptr_t ServerIP = 0x5d0;
         inline constexpr uintptr_t ToRenderView1 = 0x1e0;
         inline constexpr uintptr_t ToRenderView2 = 0x8;
         inline constexpr uintptr_t ToRenderView3 = 0x28;
    }

    namespace Workspace {
         inline constexpr uintptr_t CurrentCamera = 0x4b0;
         inline constexpr uintptr_t World = 0x410;
         inline constexpr uintptr_t ReadOnlyGravity = 0xa00;
    }

    namespace Players {
         inline constexpr uintptr_t LocalPlayer = 0x118;
    }

    namespace Player {
         inline constexpr uintptr_t LocalPlayer = 0x118;
         inline constexpr uintptr_t Character = 0x2d0;
         inline constexpr uintptr_t ModelInstance = 0x2d0;
         inline constexpr uintptr_t Team = 0x310;
         inline constexpr uintptr_t AccountAge = 0x394;
         inline constexpr uintptr_t DisplayName = 0x120;
         inline constexpr uintptr_t HealthDisplayDistance = 0x3d0;
         inline constexpr uintptr_t LocaleId = 0x790;
         inline constexpr uintptr_t NameDisplayDistance = 0x3e0;
         inline constexpr uintptr_t TeamColor = 0x3ec;
         inline constexpr uintptr_t MaxZoomDistance = 0x3a0;
         inline constexpr uintptr_t MinZoomDistance = 0x3a4;
         inline constexpr uintptr_t UserId = 0xb8;
    }

    namespace BasePart {
         inline constexpr uintptr_t Primitive = 0x178;
         inline constexpr uintptr_t ClusterNode = 0x180;
         inline constexpr uintptr_t CastShadow = 0x120;
         inline constexpr uintptr_t LocalTransparencyModifier = 0xf0;
         inline constexpr uintptr_t Locked = 0x121;
         inline constexpr uintptr_t Massless = 0x122;
         inline constexpr uintptr_t Reflectance = 0xf4;
         inline constexpr uintptr_t Transparency = 0x118;
         inline constexpr uintptr_t Color3 = 0x11c;
         inline constexpr uintptr_t Shape = 0x1c0;
    }

    namespace Humanoid {
         inline constexpr uintptr_t HumanoidState = 0x8a8;
         inline constexpr uintptr_t HumanoidRootPart = 0x460;
         inline constexpr uintptr_t AutoJumpEnabled = 0x1cc;
         inline constexpr uintptr_t AutomaticScalingEnabled = 0x1ce;
         inline constexpr uintptr_t AutoRotate = 0x1cd;
         inline constexpr uintptr_t BreakJointsOnDeath = 0x1d0;
         inline constexpr uintptr_t CameraOffset = 0x110;
         inline constexpr uintptr_t DisplayDistanceType = 0x174;
         inline constexpr uintptr_t DisplayName = 0xa0;
         inline constexpr uintptr_t EvaluateStateMachine = 0x1d1;
         inline constexpr uintptr_t HealthDisplayDistance = 0x17c;
         inline constexpr uintptr_t HealthDisplayType = 0x180;
         inline constexpr uintptr_t HipHeight = 0x188;
         inline constexpr uintptr_t Jump = 0x1d4;
         inline constexpr uintptr_t JumpHeight = 0x198;
         inline constexpr uintptr_t JumpPower = 0x19c;
         inline constexpr uintptr_t MaxHealth = 0x1a0;
         inline constexpr uintptr_t MaxSlopeAngle = 0x1a4;
         inline constexpr uintptr_t MoveDirection = 0x134;
         inline constexpr uintptr_t NameDisplayDistance = 0x1a8;
         inline constexpr uintptr_t NameOcclusion = 0x1ac;
         inline constexpr uintptr_t PlatformStand = 0x1d5;
         inline constexpr uintptr_t RequiresNeck = 0x1d6;
         inline constexpr uintptr_t RigType = 0x1b8;
         inline constexpr uintptr_t SeatPart = 0xf0;
         inline constexpr uintptr_t Sit = 0x1d7;
         inline constexpr uintptr_t TargetPoint = 0x140;
         inline constexpr uintptr_t UseJumpPower = 0x1d9;
         inline constexpr uintptr_t WalkSpeed = 0x1c8;
         inline constexpr uintptr_t WalkToPoint = 0x158;
         inline constexpr uintptr_t Health = 0x184;
         inline constexpr uintptr_t HumanoidStateID = 0x20;
         inline constexpr uintptr_t Walkspeed = 0x1c8;
         inline constexpr uintptr_t MoveToPoint = 0x158;
         inline constexpr uintptr_t MoveToPart = 0x100;
         inline constexpr uintptr_t WalkspeedCheck = 0x39c;
         inline constexpr uintptr_t WalkSpeedCheck = 0x39c;
         inline constexpr uintptr_t FloorMaterial = 0x178;
    }

    namespace Lighting {
         inline constexpr uintptr_t Sky = 0x1b8;
         inline constexpr uintptr_t Atmosphere = 0x1c8;
         inline constexpr uintptr_t Ambient = 0xb8;
         inline constexpr uintptr_t Brightness = 0x104;
         inline constexpr uintptr_t ClockTime = 0xb0;
         inline constexpr uintptr_t ColorShift_Bottom = 0xc4;
         inline constexpr uintptr_t ColorShift_Top = 0xd0;
         inline constexpr uintptr_t EnvironmentDiffuseScale = 0x108;
         inline constexpr uintptr_t EnvironmentSpecularScale = 0x10c;
         inline constexpr uintptr_t ExposureCompensation = 0x110;
         inline constexpr uintptr_t FogColor = 0xdc;
         inline constexpr uintptr_t FogEnd = 0x118;
         inline constexpr uintptr_t FogStart = 0x11c;
         inline constexpr uintptr_t GeographicLatitude = 0x120;
         inline constexpr uintptr_t GlobalShadows = 0x134;
         inline constexpr uintptr_t OutdoorAmbient = 0xe8;
         inline constexpr uintptr_t ShadowSoftness = 0x12c;
         inline constexpr uintptr_t SunPosition = 0x168;
         inline constexpr uintptr_t MoonPosition = 0x174;
         inline constexpr uintptr_t GradientBottom = 0x180;
         inline constexpr uintptr_t LightDirection = 0x158;
         inline constexpr uintptr_t Source = 0x164;
         inline constexpr uintptr_t LightColor = 0x14c;
         inline constexpr uintptr_t GradientTop = 0x140;
    }

    namespace MouseService {
         inline constexpr uintptr_t InputObject = 0xd8;
         inline constexpr uintptr_t InputObject2 = 0xe8;
    }

    namespace Atmosphere {
         inline constexpr uintptr_t Color = 0xa0;
         inline constexpr uintptr_t Decay = 0xac;
         inline constexpr uintptr_t Density = 0xb8;
         inline constexpr uintptr_t Glare = 0xbc;
         inline constexpr uintptr_t Haze = 0xc0;
         inline constexpr uintptr_t Offset = 0xc4;
    }

    namespace Attachment {
         inline constexpr uintptr_t Position = 0xac;
    }

    namespace Beam {
         inline constexpr uintptr_t Attachment0 = 0x148;
         inline constexpr uintptr_t Attachment1 = 0x158;
         inline constexpr uintptr_t Brightness = 0x168;
         inline constexpr uintptr_t CurveSize0 = 0x16c;
         inline constexpr uintptr_t CurveSize1 = 0x170;
         inline constexpr uintptr_t LightEmission = 0x174;
         inline constexpr uintptr_t LightInfluence = 0x178;
         inline constexpr uintptr_t TextureLength = 0x184;
         inline constexpr uintptr_t TextureSpeed = 0x18c;
         inline constexpr uintptr_t Width0 = 0x190;
         inline constexpr uintptr_t Width1 = 0x194;
         inline constexpr uintptr_t ZOffset = 0x198;
    }

    namespace PostEffect {
         inline constexpr uintptr_t Enabled = 0x98;
    }

    namespace BloomEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Intensity = 0xa0;
         inline constexpr uintptr_t Size = 0xa4;
         inline constexpr uintptr_t Threshold = 0xa8;
    }

    namespace BlurEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Size = 0xa0;
    }

    namespace Camera {
         inline constexpr uintptr_t CameraType = 0x120;
         inline constexpr uintptr_t CFrame = 0xc0;
         inline constexpr uintptr_t FieldOfView = 0x128;
         inline constexpr uintptr_t Rotation = 0xc0;
         inline constexpr uintptr_t Position = 0xe4;
         inline constexpr uintptr_t Viewport = 0x284;
         inline constexpr uintptr_t ViewportInt16 = 0x284;
         inline constexpr uintptr_t ViewportSize = 0x2c4;
    }

    namespace CharacterMesh {
         inline constexpr uintptr_t BodyPart = 0x130;
         inline constexpr uintptr_t BaseTextureId = 0xb0;
         inline constexpr uintptr_t MeshId = 0xe0;
         inline constexpr uintptr_t OverlayTextureId = 0x110;
    }

    namespace ClickDetector {
         inline constexpr uintptr_t MaxActivationDistance = 0xd0;
    }

    namespace Clothing {
         inline constexpr uintptr_t Color3 = 0x108;
    }

    namespace ColorCorrectionEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t TintColor = 0xd0;
         inline constexpr uintptr_t Brightness = 0xdc;
         inline constexpr uintptr_t Contrast = 0xe4;
         inline constexpr uintptr_t Saturation = 0xe8;
    }

    namespace ColorGradingEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t TonemapperPreset = 0xa0;
    }

    namespace DepthOfFieldEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t FarIntensity = 0xa0;
         inline constexpr uintptr_t FocusDistance = 0xa4;
         inline constexpr uintptr_t InFocusRadius = 0xa8;
         inline constexpr uintptr_t NearIntensity = 0xac;
    }

    namespace DragDetector {
         inline constexpr uintptr_t MaxActivationDistance = 0xd0;
         inline constexpr uintptr_t MaxDragAngle = 0x270;
         inline constexpr uintptr_t MaxForce = 0x274;
         inline constexpr uintptr_t MaxTorque = 0x278;
         inline constexpr uintptr_t MinDragAngle = 0x27c;
         inline constexpr uintptr_t Responsiveness = 0x288;
    }

    namespace GuiObject {
         inline constexpr uintptr_t AbsolutePosition = 0xf4;
         inline constexpr uintptr_t AbsoluteRotation = 0xd0;
         inline constexpr uintptr_t AbsoluteSize = 0xfc;
         inline constexpr uintptr_t Active = 0x340;
         inline constexpr uintptr_t AnchorPoint = 0x2f0;
         inline constexpr uintptr_t AutomaticSize = 0x2f8;
         inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
         inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
         inline constexpr uintptr_t BorderColor3 = 0x2e4;
         inline constexpr uintptr_t BorderMode = 0x300;
         inline constexpr uintptr_t BorderSizePixel = 0x304;
         inline constexpr uintptr_t ClipsDescendants = 0x341;
         inline constexpr uintptr_t Interactable = 0x343;
         inline constexpr uintptr_t LayoutOrder = 0x314;
         inline constexpr uintptr_t Position = 0x2a8;
         inline constexpr uintptr_t Rotation = 0x32c;
         inline constexpr uintptr_t Selectable = 0x344;
         inline constexpr uintptr_t SelectionOrder = 0x330;
         inline constexpr uintptr_t Size = 0x2c8;
         inline constexpr uintptr_t SizeConstraint = 0x338;
         inline constexpr uintptr_t Visible = 0x345;
         inline constexpr uintptr_t ZIndex = 0x33c;
         inline constexpr uintptr_t RichText = 0xb25;
         inline constexpr uintptr_t Text = 0xab8;
         inline constexpr uintptr_t TextColor3 = 0xae8;
         inline constexpr uintptr_t Image = 0x740;
    }

    namespace HopperBin {
         inline constexpr uintptr_t BinType = 0x460;
    }

    namespace MeshPart {
         inline constexpr uintptr_t MeshId = 0x310;
         inline constexpr uintptr_t TextureId = 0x340;
         inline constexpr uintptr_t Texture = 0x340;
    }

    namespace Model {
         inline constexpr uintptr_t PrimaryPart = 0xc0;
         inline constexpr uintptr_t Scale = 0x144;
    }

    namespace ParticleEmitter {
         inline constexpr uintptr_t Brightness = 0x544;
         inline constexpr uintptr_t Drag = 0x548;
         inline constexpr uintptr_t LightEmission = 0x560;
         inline constexpr uintptr_t LightInfluence = 0x564;
         inline constexpr uintptr_t Rate = 0x570;
         inline constexpr uintptr_t TimeScale = 0x584;
         inline constexpr uintptr_t VelocityInheritance = 0x588;
         inline constexpr uintptr_t ZOffset = 0x58c;
    }

    namespace Seat {
         inline constexpr uintptr_t Occupant = 0x200;
    }

    namespace Sound {
         inline constexpr uintptr_t IsPlaying = 0x118;
         inline constexpr uintptr_t Looped = 0x115;
         inline constexpr uintptr_t PlaybackSpeed = 0xfc;
         inline constexpr uintptr_t RollOffMaxDistance = 0x100;
         inline constexpr uintptr_t RollOffMinDistance = 0x104;
         inline constexpr uintptr_t Volume = 0x110;
    }

    namespace WeldConstraint {
         inline constexpr uintptr_t Part0 = 0xa0;
         inline constexpr uintptr_t Part1 = 0xb0;
    }

    namespace Sky {
         inline constexpr uintptr_t MoonAngularSize = 0x22c;
         inline constexpr uintptr_t MoonTextureId = 0xb0;
         inline constexpr uintptr_t SkyboxBk = 0xe0;
         inline constexpr uintptr_t SkyboxDn = 0x110;
         inline constexpr uintptr_t SkyboxFt = 0x140;
         inline constexpr uintptr_t SkyboxLf = 0x170;
         inline constexpr uintptr_t SkyboxOrientation = 0x220;
         inline constexpr uintptr_t SkyboxRt = 0x1a0;
         inline constexpr uintptr_t SkyboxUp = 0x1d0;
         inline constexpr uintptr_t StarCount = 0x230;
         inline constexpr uintptr_t SunAngularSize = 0x234;
         inline constexpr uintptr_t SunTextureId = 0x200;
         inline constexpr uintptr_t Setup = 0x3e4d810;
         inline constexpr uintptr_t SetupEnd = 0x3e4ee03;
         inline constexpr uintptr_t SetupAlt = 0x3e4cb20;
         inline constexpr uintptr_t AdvSky = 0x3e56e10;
         inline constexpr uintptr_t DrawEnd = 0x3e58f50;
         inline constexpr uintptr_t Draw = 0x3e507f0;
         inline constexpr uintptr_t DrawAdv = 0x3e56e10;
         inline constexpr uintptr_t DrawSkyEnv = 0x3e56e10;
         inline constexpr uintptr_t CelLo = 0x3e56e10;
         inline constexpr uintptr_t CelHi = 0x3e76e10;
         inline constexpr uintptr_t CubeLo = 0x3e4d810;
         inline constexpr uintptr_t CubeHi = 0x3e56e10;
         inline constexpr uintptr_t CubeTextures = 0x34ca9a0;
         inline constexpr uintptr_t SkyThread = 0x3e535e0;
    }

    namespace SpecialMesh {
         inline constexpr uintptr_t Archivable = 0x94;
         inline constexpr uintptr_t DefinesCapabilities = 0x94;
         inline constexpr uintptr_t MeshId = 0xe0;
         inline constexpr uintptr_t Offset = 0xa0;
         inline constexpr uintptr_t Scale = 0xac;
         inline constexpr uintptr_t TextureId = 0x110;
         inline constexpr uintptr_t VertexColor = 0xb8;
    }

    namespace FileMesh {
         inline constexpr uintptr_t Archivable = 0x94;
         inline constexpr uintptr_t DefinesCapabilities = 0x94;
         inline constexpr uintptr_t Offset = 0xa0;
         inline constexpr uintptr_t Scale = 0xac;
         inline constexpr uintptr_t VertexColor = 0xb8;
    }

    namespace CylinderMesh {
         inline constexpr uintptr_t Archivable = 0x94;
         inline constexpr uintptr_t DefinesCapabilities = 0x94;
         inline constexpr uintptr_t Offset = 0xa0;
         inline constexpr uintptr_t Scale = 0xac;
         inline constexpr uintptr_t VertexColor = 0xb8;
    }

    namespace BlockMesh {
         inline constexpr uintptr_t Archivable = 0x94;
         inline constexpr uintptr_t DefinesCapabilities = 0x94;
         inline constexpr uintptr_t Offset = 0xa0;
         inline constexpr uintptr_t Scale = 0xac;
         inline constexpr uintptr_t VertexColor = 0xb8;
    }

    namespace SunRaysEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Intensity = 0xa0;
         inline constexpr uintptr_t Spread = 0xa4;
    }

    namespace Team {
         inline constexpr uintptr_t TeamColor = 0xa0;
         inline constexpr uintptr_t BrickColor = 0xa0;
    }

    namespace Terrain {
         inline constexpr uintptr_t GrassLength = 0x1d8;
         inline constexpr uintptr_t WaterColor = 0x1c8;
         inline constexpr uintptr_t WaterReflectance = 0x1e0;
         inline constexpr uintptr_t WaterTransparency = 0x1e4;
         inline constexpr uintptr_t WaterWaveSize = 0x1e8;
         inline constexpr uintptr_t WaterWaveSpeed = 0x1ec;
         inline constexpr uintptr_t MaterialColors = 0x4a8;
    }

    namespace TextButton {
         inline constexpr uintptr_t AutoButtonColor = 0x6ac;
         inline constexpr uintptr_t ContentText = 0xcb8;
         inline constexpr uintptr_t LineHeight = 0xd80;
         inline constexpr uintptr_t LocalizedText = 0xd18;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xd84;
         inline constexpr uintptr_t Modal = 0x6ad;
         inline constexpr uintptr_t RichText = 0xda5;
         inline constexpr uintptr_t Selected = 0x6ae;
         inline constexpr uintptr_t Text = 0xd38;
         inline constexpr uintptr_t TextColor3 = 0xd68;
         inline constexpr uintptr_t TextDirection = 0xd88;
         inline constexpr uintptr_t TextScaled = 0xda7;
         inline constexpr uintptr_t TextSize = 0xd8c;
         inline constexpr uintptr_t TextStrokeColor3 = 0xd74;
         inline constexpr uintptr_t TextStrokeTransparency = 0xd90;
         inline constexpr uintptr_t TextTransparency = 0xd94;
         inline constexpr uintptr_t TextTruncate = 0xd98;
         inline constexpr uintptr_t TextWrapped = 0xda8;
         inline constexpr uintptr_t TextXAlignment = 0xd9c;
         inline constexpr uintptr_t TextYAlignment = 0xda0;
         inline constexpr uintptr_t Font = 0x95c;
    }

    namespace TextLabel {
         inline constexpr uintptr_t ContentText = 0xa38;
         inline constexpr uintptr_t LineHeight = 0xb00;
         inline constexpr uintptr_t LocalizedText = 0xa98;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xb04;
         inline constexpr uintptr_t RichText = 0xb25;
         inline constexpr uintptr_t Text = 0xab8;
         inline constexpr uintptr_t TextColor3 = 0xae8;
         inline constexpr uintptr_t TextDirection = 0xb08;
         inline constexpr uintptr_t TextScaled = 0xb27;
         inline constexpr uintptr_t TextSize = 0xb0c;
         inline constexpr uintptr_t TextStrokeColor3 = 0xaf4;
         inline constexpr uintptr_t TextStrokeTransparency = 0xb10;
         inline constexpr uintptr_t TextTransparency = 0xb14;
         inline constexpr uintptr_t TextTruncate = 0xb18;
         inline constexpr uintptr_t TextWrapped = 0xb28;
         inline constexpr uintptr_t TextXAlignment = 0xb1c;
         inline constexpr uintptr_t TextYAlignment = 0xb20;
         inline constexpr uintptr_t Font = 0x6dc;
    }

    namespace Tool {
         inline constexpr uintptr_t CanBeDropped = 0x4b0;
         inline constexpr uintptr_t Enabled = 0x4b1;
         inline constexpr uintptr_t Grip = 0x480;
         inline constexpr uintptr_t GripForward = 0x488;
         inline constexpr uintptr_t GripPos = 0x4a4;
         inline constexpr uintptr_t GripRight = 0x480;
         inline constexpr uintptr_t GripUp = 0x484;
         inline constexpr uintptr_t ManualActivationOnly = 0x4b2;
         inline constexpr uintptr_t RequiresHandle = 0x4b3;
         inline constexpr uintptr_t Tooltip = 0x460;
    }

    namespace VehicleSeat {
         inline constexpr uintptr_t MaxSpeed = 0x210;
         inline constexpr uintptr_t Occupant = 0x1f0;
         inline constexpr uintptr_t SteerFloat = 0x214;
         inline constexpr uintptr_t ThrottleFloat = 0x218;
         inline constexpr uintptr_t Torque = 0x21c;
         inline constexpr uintptr_t TurnSpeed = 0x220;
    }

    namespace Weld {
         inline constexpr uintptr_t Part0 = 0x100;
         inline constexpr uintptr_t Part1 = 0x110;
    }

    namespace Value {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Misc {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace GuiBase2D {
         inline constexpr uintptr_t AbsolutePosition = 0xf4;
         inline constexpr uintptr_t AbsoluteRotation = 0xd0;
         inline constexpr uintptr_t AbsoluteSize = 0xfc;
    }

    namespace SpawnLocation {
         inline constexpr uintptr_t ForcefieldDuration = 0x1d0;
    }

    namespace Chat {
         inline constexpr uintptr_t IsFocused = 0x126;
    }

    namespace Textures {
         inline constexpr uintptr_t DecalTexture = 0x1b8;
    }

    namespace ClassDescriptor {
         inline constexpr uintptr_t ClassName = 0x8;
    }

    namespace Descriptor {
         inline constexpr uintptr_t Name = 0x8;
    }

    namespace GetSet {
         inline constexpr uintptr_t Get = 0x18;
         inline constexpr uintptr_t Set = 0x20;
    }

    namespace World {
         inline constexpr uintptr_t Gravity = 0x298;
         inline constexpr uintptr_t FallenPartsDestroyHeight = 0x28c;
         inline constexpr uintptr_t Primitives = 0x320;
    }

    namespace Primitive {
         inline constexpr uintptr_t Size = 0x1c4;
         inline constexpr uintptr_t Flags = 0x1be;
         inline constexpr uintptr_t PrimitiveFlags = 0x1be;
         inline constexpr uintptr_t CFrame = 0xb0;
         inline constexpr uintptr_t Rotation = 0xb0;
         inline constexpr uintptr_t Position = 0xd4;
         inline constexpr uintptr_t Orientation = 0xb0;
         inline constexpr uintptr_t CFrameAlt = 0xf8;
         inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
         inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
         inline constexpr uintptr_t Version = 0x158;
         inline constexpr uintptr_t Link = 0x68;
    }

    namespace PrimitiveFlags {
         inline constexpr uintptr_t Anchored = 0x2;
         inline constexpr uintptr_t CanCollide = 0x8;
         inline constexpr uintptr_t CanTouch = 0x10;
         inline constexpr uintptr_t CanQuery = 0x20;
    }

    namespace LuauObject {
         inline constexpr uintptr_t page_size = 0x20;
         inline constexpr uintptr_t page_block = 0x24;
         inline constexpr uintptr_t page_data = 0x40;
         inline constexpr uintptr_t string_len = 0x14;
         inline constexpr uintptr_t string_data = 0x18;
         inline constexpr uintptr_t tt = 0x1;
    }

    namespace LuauGlobal {
         inline constexpr uintptr_t page_next_all = 0x8;
         inline constexpr uintptr_t dummynode = 0x6aa86c0;
    }

    namespace WorldRoot {
         inline constexpr uintptr_t VbPtr = 0xa0;
         inline constexpr uintptr_t RaycastBoundDesc = 0x8a015b0;
         inline constexpr uintptr_t RaycastBoundFn = 0xb0;
    }

    namespace TextureManager2 {
         inline constexpr uintptr_t ProcessPendingRequests = 0x3da54f0;
         inline constexpr uintptr_t FetchTexturePackTextures = 0x3da6370;
         inline constexpr uintptr_t Offset = 0xb88;
         inline constexpr uintptr_t TextureManager = 0xb88;
    }

    namespace ClientBuild {
         inline constexpr uintptr_t EntityDrawRva = 0x407cf00;
         inline constexpr uintptr_t EntitySubmitRva = 0x407d480;
         inline constexpr uintptr_t MergeFlag = 0x8587bd0;
    }

    namespace HighlightManager {
         inline constexpr uintptr_t Manager = 0xc28;
         inline constexpr uintptr_t MergeFlag = 0x8587bd0;
         inline constexpr uintptr_t Contexts = 0x100;
         inline constexpr uintptr_t ContextStride = 0x2520;
         inline constexpr uintptr_t FallbackDepth = 0x138;
         inline constexpr uintptr_t FallbackActive = 0x538;
         inline constexpr uintptr_t FallbackFill = 0x638;
         inline constexpr uintptr_t FallbackOutline = 0x1638;
         inline constexpr uintptr_t ContextDepth = 0x20;
         inline constexpr uintptr_t ContextActive = 0x420;
         inline constexpr uintptr_t ContextFill = 0x520;
         inline constexpr uintptr_t ContextOutline = 0x1520;
         inline constexpr uintptr_t GlobalNext = 0x26a8;
         inline constexpr uintptr_t GlobalDepth = 0x26ac;
         inline constexpr uintptr_t GlobalActive = 0x2aac;
         inline constexpr uintptr_t GlobalFill = 0x2bac;
         inline constexpr uintptr_t GlobalOutline = 0x3bac;
    }

    namespace RenderQueue {
         inline constexpr uintptr_t Opaque = 0x0;
         inline constexpr uintptr_t Terrain = 0x1;
         inline constexpr uintptr_t Decals = 0x2;
         inline constexpr uintptr_t OpaqueCasters = 0x3;
         inline constexpr uintptr_t OpaqueAdorns = 0x4;
         inline constexpr uintptr_t OpaqueWithAlpha = 0x5;
         inline constexpr uintptr_t Water = 0x6;
         inline constexpr uintptr_t GlassTint = 0x7;
         inline constexpr uintptr_t Glass = 0x8;
         inline constexpr uintptr_t Transparent = 0x9;
         inline constexpr uintptr_t TransparentCasters = 0xa;
         inline constexpr uintptr_t OnTopWithDepth = 0xb;
         inline constexpr uintptr_t OnTopReadOnlyDepth = 0xc;
         inline constexpr uintptr_t AlwaysOnTop = 0xd;
         inline constexpr uintptr_t AlwaysOnTopAdorns = 0xe;
         inline constexpr uintptr_t Screen = 0xf;
         inline constexpr uintptr_t ScreenOnTopOfBlur = 0x10;
    }

    namespace TechniqueArray {
         inline constexpr uintptr_t BeginOffset = 0x0;
         inline constexpr uintptr_t EndOffset = 0x8;
    }

    namespace MaterialLayer {
         inline constexpr uintptr_t Stride = 0x88;
    }

    namespace FastClusterEntity::Context {
         inline constexpr uintptr_t PrimitivePoolPtr = 0x198;
    }

    namespace FastClusterEntity::PrimitivePool {
         inline constexpr uintptr_t ArrayBase = 0x20;
    }

    namespace FastClusterEntity::PrimitiveRecord {
         inline constexpr uintptr_t Stride = 0x30;
    }

    namespace D3D11Device {
         inline constexpr uintptr_t CreateBuffer = 0x3;
         inline constexpr uintptr_t CreateTexture2D = 0x5;
         inline constexpr uintptr_t CreateShaderResourceView = 0x7;
         inline constexpr uintptr_t CreateRenderTargetView = 0x9;
         inline constexpr uintptr_t CreateVertexShader = 0xc;
         inline constexpr uintptr_t CreatePixelShader = 0xf;
         inline constexpr uintptr_t CreateBlendState = 0x14;
         inline constexpr uintptr_t CreateDepthStencilState = 0x15;
         inline constexpr uintptr_t CreateRasterizerState = 0x16;
         inline constexpr uintptr_t CreateSamplerState = 0x17;
    }

    namespace D3D11Context {
         inline constexpr uintptr_t PSSetShaderResources = 0x8;
         inline constexpr uintptr_t PSSetShader = 0x9;
         inline constexpr uintptr_t PSSetSamplers = 0xa;
         inline constexpr uintptr_t VSSetShader = 0xb;
         inline constexpr uintptr_t Draw = 0xd;
         inline constexpr uintptr_t PSSetConstantBuffers = 0x10;
         inline constexpr uintptr_t IASetInputLayout = 0x11;
         inline constexpr uintptr_t GSSetShader = 0x17;
         inline constexpr uintptr_t IASetPrimitiveTopology = 0x18;
         inline constexpr uintptr_t OMSetRenderTargets = 0x21;
         inline constexpr uintptr_t OMSetBlendState = 0x23;
         inline constexpr uintptr_t OMSetDepthStencilState = 0x24;
         inline constexpr uintptr_t RSSetState = 0x2b;
         inline constexpr uintptr_t RSSetViewports = 0x2c;
         inline constexpr uintptr_t UpdateSubresource = 0x30;
         inline constexpr uintptr_t ClearRenderTargetView = 0x32;
         inline constexpr uintptr_t PSGetShaderResources = 0x49;
         inline constexpr uintptr_t PSGetShader = 0x4a;
         inline constexpr uintptr_t PSGetSamplers = 0x4b;
         inline constexpr uintptr_t VSGetShader = 0x4c;
         inline constexpr uintptr_t PSGetConstantBuffers = 0x4d;
         inline constexpr uintptr_t IAGetInputLayout = 0x4e;
         inline constexpr uintptr_t IAGetPrimitiveTopology = 0x53;
         inline constexpr uintptr_t OMGetRenderTargets = 0x59;
         inline constexpr uintptr_t OMGetBlendState = 0x5b;
         inline constexpr uintptr_t OMGetDepthStencilState = 0x5c;
         inline constexpr uintptr_t RSGetState = 0x5e;
         inline constexpr uintptr_t RSGetViewports = 0x5f;
    }

    namespace DxgiSwapChain {
         inline constexpr uintptr_t Present = 0x8;
         inline constexpr uintptr_t GetBuffer = 0x9;
    }

    namespace NativeChams {
         inline constexpr uintptr_t DrawWrapperRet = 0x2e3991b;
         inline constexpr uintptr_t WrapperRetStep = 0x60;
         inline constexpr uintptr_t DescGeometry = 0x0;
         inline constexpr uintptr_t EntityDrawRet = 0x407d26b;
         inline constexpr uintptr_t ItemSlot = 0x8;
         inline constexpr uintptr_t ItemDesc = 0x10;
    }

    namespace Alloc {
         inline constexpr uintptr_t SharedAddRef = 0x77fba0;
         inline constexpr uintptr_t SharedRelease = 0x754120;
         inline constexpr uintptr_t Malloc = 0x7540c0;
         inline constexpr uintptr_t DefaultArena = 0x9ac12d0;
    }

    namespace LuaRaycastParams {
         inline constexpr uintptr_t IgnoreWater = 0x10;
         inline constexpr uintptr_t BruteForceAllSlow = 0x11;
         inline constexpr uintptr_t RespectCanCollide = 0x12;
         inline constexpr uintptr_t FilterType = 0x14;
         inline constexpr uintptr_t CollisionGroup = 0x28;
         inline constexpr uintptr_t Size = 0x30;
    }

    namespace RaycastResult {
         inline constexpr uintptr_t Position = 0x0;
         inline constexpr uintptr_t Normal = 0xc;
         inline constexpr uintptr_t Material = 0x20;
         inline constexpr uintptr_t Distance = 0x24;
         inline constexpr uintptr_t Instance = 0x28;
         inline constexpr uintptr_t Hit = 0x38;
         inline constexpr uintptr_t Size = 0x40;
    }

    namespace EngineWallcheck {
         inline constexpr uintptr_t KernelVtableRva = 0x7625be0;
         inline constexpr uintptr_t BoundFnOffset = 0xb0;
         inline constexpr uintptr_t RaycastDescriptorRva = 0x8a015b0;
         inline constexpr uintptr_t RealWrapperRva = 0xe0e4c0;
         inline constexpr uintptr_t RaycastWorkerRva = 0x4ec4590;
    }

    namespace LightingParameters {
         inline constexpr uintptr_t TrueSunPosition = 0x168;
         inline constexpr uintptr_t TrueMoonPosition = 0x174;
         inline constexpr uintptr_t LightDirection = 0x158;
         inline constexpr uintptr_t Source = 0x164;
         inline constexpr uintptr_t LightColor = 0x14c;
         inline constexpr uintptr_t SkyAmbient = 0x140;
         inline constexpr uintptr_t GeographicLatitude = 0x120;
    }

    namespace SceneRenderer {
         inline constexpr uintptr_t SkyRenderer = 0x708;
    }

    namespace SkyRenderer {
         inline constexpr uintptr_t SunDirection = 0x180;
         inline constexpr uintptr_t SunSize = 0x19c;
         inline constexpr uintptr_t MoonDirection = 0x1b0;
         inline constexpr uintptr_t MoonSize = 0x1cc;
         inline constexpr uintptr_t CelestialBodiesShown = 0x17c;
         inline constexpr uintptr_t StarsMode = 0x1e0;
         inline constexpr uintptr_t FaceRt = 0x28;
         inline constexpr uintptr_t FaceUp = 0x30;
         inline constexpr uintptr_t FaceBk = 0x38;
         inline constexpr uintptr_t FaceLf = 0x40;
         inline constexpr uintptr_t FaceDn = 0x48;
         inline constexpr uintptr_t FaceFt = 0x50;
    }

    namespace TextureDescriptor {
         inline constexpr uintptr_t UrlPtr = 0xa0;
         inline constexpr uintptr_t UrlLen = 0xb0;
         inline constexpr uintptr_t UrlCap = 0xb8;
         inline constexpr uintptr_t ContentPtr = 0xc0;
         inline constexpr uintptr_t ContentLen = 0xd0;
         inline constexpr uintptr_t ContentCap = 0xd8;
         inline constexpr uintptr_t D3dResource = 0x58;
    }

    namespace Variant {
         inline constexpr uintptr_t TypeBool = 0x9a92840;
         inline constexpr uintptr_t TypeDouble = 0x9a92980;
         inline constexpr uintptr_t TypeString = 0x9a929d0;
         inline constexpr uintptr_t TypeInstance = 0x9a92700;
         inline constexpr uintptr_t TypeVector3 = 0x9a92a20;
         inline constexpr uintptr_t TypeFloat = 0x9a92890;
         inline constexpr uintptr_t TypeInt = 0x9a928e0;
         inline constexpr uintptr_t TypeVector2 = 0x9a92a70;
         inline constexpr uintptr_t TypeColor3 = 0x9a92ca0;
         inline constexpr uintptr_t TypeUDim2 = 0x9a919b0;
         inline constexpr uintptr_t TypeCFrame = 0x9a93020;
         inline constexpr uintptr_t Storage = 0x10;
         inline constexpr uintptr_t Size = 0x50;
         inline constexpr uintptr_t MgrBool = 0x99c3ed0;
         inline constexpr uintptr_t MgrDouble = 0x99c4268;
         inline constexpr uintptr_t MgrString = 0x99c3d08;
         inline constexpr uintptr_t MgrInstance = 0x99c40e0;
         inline constexpr uintptr_t MgrVector3 = 0x99c4428;
         inline constexpr uintptr_t MgrFloat = 0x99c3cc0;
         inline constexpr uintptr_t MgrInt = 0x99c3d68;
         inline constexpr uintptr_t MgrVector2 = 0x99c5950;
         inline constexpr uintptr_t MgrColor3 = 0x99c5c80;
         inline constexpr uintptr_t MgrUDim2 = 0x99c5cd8;
         inline constexpr uintptr_t MgrCFrame = 0x99c40c0;
    }

    namespace TaskScheduler {
         inline constexpr uintptr_t Pointer = 0x9aae938;
         inline constexpr uintptr_t JobStart = 0xc8;
         inline constexpr uintptr_t JobEnd = 0xd0;
         inline constexpr uintptr_t JobName = 0x18;
         inline constexpr uintptr_t MaxFps = 0xb0;
         inline constexpr uintptr_t MaxFPS = 0xb0;
         inline constexpr uintptr_t StepFunction = 0x30460b0;
    }

    namespace RenderJob {
         inline constexpr uintptr_t FakeDataModel = 0x198;
         inline constexpr uintptr_t RenderView = 0x1e0;
         inline constexpr uintptr_t RealDataModel = 0x1f0;
         inline constexpr uintptr_t FrameDtAlt = 0xb8;
         inline constexpr uintptr_t FrameDt = 0xc0;
    }

    namespace FFlags {
         inline constexpr uintptr_t FFlagPointer = 0x897eb28;
         inline constexpr uintptr_t DebugDisableFastClusterOcclusionCulling = 0x85802c8;
         inline constexpr uintptr_t DebugDisableModelClusterOcclusionCulling = 0x85805b0;
         inline constexpr uintptr_t EnableLoadModule = 0x8552db8;
         inline constexpr uintptr_t GameNetCompressionLodByteBudgetThresholdPct = 0x85966e8;
         inline constexpr uintptr_t PhysicsSenderMaxBandwidthBps = 0x8594ea0;
         inline constexpr uintptr_t PhysicsSenderMaxBandwidthBpsScaling = 0x8594e30;
         inline constexpr uintptr_t S2PhysicsSenderRate = 0x8550750;
    }

    namespace FFlag {
         inline constexpr uintptr_t RenderFastClusterOcclusionCulling = 0x85802c8;
    }

    namespace TouchSend {
         inline constexpr uintptr_t Make = 0x4c10a10;
         inline constexpr uintptr_t Push = 0x4c13310;
         inline constexpr uintptr_t Peer = 0x1c0;
         inline constexpr uintptr_t Replicators = 0x7c0;
    }

    namespace SurfaceAppearance {
         inline constexpr uintptr_t MetalnessMap = 0x110;
         inline constexpr uintptr_t RoughnessMap = 0x170;
    }

    namespace BTools {
         inline constexpr uintptr_t WorkspaceCurrentCommand = 0x8b0;
         inline constexpr uintptr_t WorkspaceStickyCommand = 0x8b8;
         inline constexpr uintptr_t MouseCommandWorkspace = 0x50;
    }

    namespace ModuleScript {
         inline constexpr uintptr_t Bytecode = 0x120;
         inline constexpr uintptr_t Guid = 0xb8;
    }

    namespace Bytecode {
         inline constexpr uintptr_t Pointer = 0x20;
         inline constexpr uintptr_t Size = 0x30;
    }

    namespace Script {
         inline constexpr uintptr_t Bytecode = 0x180;
         inline constexpr uintptr_t Guid = 0xb8;
         inline constexpr uintptr_t Hash = 0x188;
    }

    namespace RVA {
         inline constexpr uintptr_t LeaNetworkIsSleeping = 0x4e0e15c;
         inline constexpr uintptr_t LeaPhysicsSenderReg = 0x4b4a0e7;
         inline constexpr uintptr_t InternAnimationId = 0x758d568;
         inline constexpr uintptr_t InternBlockcast = 0x75b81b0;
         inline constexpr uintptr_t InternCamera = 0x759b9a0;
         inline constexpr uintptr_t InternCFrame = 0x758a2ec;
         inline constexpr uintptr_t InternCharacter = 0x759b590;
         inline constexpr uintptr_t InternClientReplicator = 0x783c0e8;
         inline constexpr uintptr_t InternCreatorId = 0x75e24f0;
         inline constexpr uintptr_t InternCurrentCamera = 0x7592498;
         inline constexpr uintptr_t InternDataModel = 0x7201e50;
         inline constexpr uintptr_t InternDelta = 0x6a9b445;
         inline constexpr uintptr_t InternDisplayName = 0x7599238;
         inline constexpr uintptr_t InternFieldOfView = 0x75a4660;
         inline constexpr uintptr_t InternFindPart = 0x75b8088;
         inline constexpr uintptr_t InternGameId = 0x7696f8c;
         inline constexpr uintptr_t InternGetMouse = 0x759ae98;
         inline constexpr uintptr_t InternGetMouseDelta = 0x75988f0;
         inline constexpr uintptr_t InternGetMouseLocation = 0x7598900;
         inline constexpr uintptr_t InternGravity = 0x759e250;
         inline constexpr uintptr_t InternHealth = 0x759727c;
         inline constexpr uintptr_t InternHighlight = 0x75a7850;
         inline constexpr uintptr_t InternHit = 0x7599024;
         inline constexpr uintptr_t InternHumanoid = 0x75a3a98;
         inline constexpr uintptr_t InternIgnoreWater = 0x7683ca0;
         inline constexpr uintptr_t InternInputObject = 0x7599150;
         inline constexpr uintptr_t InternInterpolation = 0x76257d0;
         inline constexpr uintptr_t InternIsPlaying = 0x758d328;
         inline constexpr uintptr_t InternJobId = 0x6a59bd4;
         inline constexpr uintptr_t InternJumpPower = 0x75cd050;
         inline constexpr uintptr_t InternLighting = 0x75a6c90;
         inline constexpr uintptr_t InternLocalPlayer = 0x759a648;
         inline constexpr uintptr_t InternLocalScript = 0x6a743d0;
         inline constexpr uintptr_t InternMeshId = 0x7597f04;
         inline constexpr uintptr_t InternModuleScript = 0x6a743e0;
         inline constexpr uintptr_t InternMouse = 0x7599100;
         inline constexpr uintptr_t InternMouseService = 0x7598fe0;
         inline constexpr uintptr_t InternNetworkIsSleeping = 0x75bab50;
         inline constexpr uintptr_t InternOrigin = 0x759901c;
         inline constexpr uintptr_t InternPhysicsSender = 0x7883e58;
         inline constexpr uintptr_t InternPlaceId = 0x7590b90;
         inline constexpr uintptr_t InternPlaybackLoudness = 0x75c7b58;
         inline constexpr uintptr_t InternPlayerMouse = 0x759c1a8;
         inline constexpr uintptr_t InternPlayers = 0x7582718;
         inline constexpr uintptr_t InternPosition = 0x758c1b8;
         inline constexpr uintptr_t InternPrimaryPart = 0x75b9900;
         inline constexpr uintptr_t InternRaycast = 0x75b7f58;
         inline constexpr uintptr_t InternRaycastParams = 0x765b008;
         inline constexpr uintptr_t InternRaycastResult = 0x75e7398;
         inline constexpr uintptr_t InternRender = 0x761d9b4;
         inline constexpr uintptr_t InternRenderJob = 0x7627aa8;
         inline constexpr uintptr_t InternScreen = 0x75b43a0;
         inline constexpr uintptr_t InternShapecast = 0x75b7fa8;
         inline constexpr uintptr_t InternSky = 0x75a371c;
         inline constexpr uintptr_t InternSoundId = 0x75c7ae0;
         inline constexpr uintptr_t InternSpherecast = 0x75b7ff0;
         inline constexpr uintptr_t InternTarget = 0x758a6a4;
         inline constexpr uintptr_t InternTargetFilter = 0x75990e8;
         inline constexpr uintptr_t InternTaskScheduler = 0x75a22b8;
         inline constexpr uintptr_t InternTeam = 0x759b930;
         inline constexpr uintptr_t InternTexture = 0x7599a60;
         inline constexpr uintptr_t InternUIS = 0x7598f00;
         inline constexpr uintptr_t InternUnitRay = 0x75990f8;
         inline constexpr uintptr_t InternUserId = 0x6b6405c;
         inline constexpr uintptr_t InternVelocity = 0x75a8200;
         inline constexpr uintptr_t InternViewportSize = 0x75a9c80;
         inline constexpr uintptr_t InternWalkSpeed = 0x75cd090;
         inline constexpr uintptr_t InternWorkspace = 0x759e690;
         inline constexpr uintptr_t InternWorldRoot = 0x75b8438;
         inline constexpr uintptr_t HitPropertyGlobal = 0x896b920;
    }

}
