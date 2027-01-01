// chiefkeefhook offsets: version-dad5a61e875c45b3, 1138 offsets
namespace Offsets {
    inline std::string ClientVersion = "version-dad5a61e875c45b3";

    namespace AirProperties {
         inline constexpr uintptr_t AirDensity = 0x18;
         inline constexpr uintptr_t GlobalWind = 0x3c;
    }

    namespace AlignOrientation {
         inline constexpr uintptr_t AlignType = 0x188;
         inline constexpr uintptr_t CFrame = 0x158;
         inline constexpr uintptr_t MaxAngularVelocity = 0x18c;
         inline constexpr uintptr_t MaxTorque = 0x190;
         inline constexpr uintptr_t Mode = 0x194;
         inline constexpr uintptr_t PrimaryAxisOnly = 0x19c;
         inline constexpr uintptr_t ReactionTorqueEnabled = 0x19d;
         inline constexpr uintptr_t Responsiveness = 0x198;
         inline constexpr uintptr_t RigidityEnabled = 0x19e;
    }

    namespace AlignPosition {
         inline constexpr uintptr_t ApplyAtCenterOfMass = 0x188;
         inline constexpr uintptr_t ForceLimitMode = 0x170;
         inline constexpr uintptr_t ForceRelativeTo = 0x174;
         inline constexpr uintptr_t MaxAxesForce = 0x158;
         inline constexpr uintptr_t MaxForce = 0x178;
         inline constexpr uintptr_t MaxVelocity = 0x17c;
         inline constexpr uintptr_t Mode = 0x180;
         inline constexpr uintptr_t ReactionForceEnabled = 0x189;
         inline constexpr uintptr_t Responsiveness = 0x184;
         inline constexpr uintptr_t RigidityEnabled = 0x18a;
    }

    namespace AngularVelocity {
         inline constexpr uintptr_t AngularVelocity = 0x158;
         inline constexpr uintptr_t MaxTorque = 0x164;
         inline constexpr uintptr_t ReactionTorqueEnabled = 0x16c;
         inline constexpr uintptr_t RelativeTo = 0x168;
    }

    namespace Animation {
         inline constexpr uintptr_t AnimationContent = 0xa8;
    }

    namespace AnimationTrack {
         inline constexpr uintptr_t Animation = 0xa0;
         inline constexpr uintptr_t Animator = 0xf8;
         inline constexpr uintptr_t IsPlaying = 0xcc;
         inline constexpr uintptr_t Looped = 0xcd;
         inline constexpr uintptr_t Speed = 0xbc;
         inline constexpr uintptr_t TimePosition = 0xc0;
    }

    namespace Animator {
         inline constexpr uintptr_t ActiveAnimations = 0x940;
    }

    namespace Atmosphere {
         inline constexpr uintptr_t Color = 0xa0;
         inline constexpr uintptr_t Decay = 0xac;
         inline constexpr uintptr_t Density = 0xb8;
         inline constexpr uintptr_t Glare = 0xbc;
         inline constexpr uintptr_t Haze = 0xc0;
         inline constexpr uintptr_t Offset = 0xc4;
         inline constexpr uintptr_t StartDistance = 0xc8;
    }

    namespace Attachment {
         inline constexpr uintptr_t Axis = 0xa0;
         inline constexpr uintptr_t Position = 0xac;
         inline constexpr uintptr_t SecondaryAxis = 0xb8;
         inline constexpr uintptr_t Visible = 0xc4;
    }

    namespace Attribute {
         inline constexpr uintptr_t Key = 0x0;
         inline constexpr uintptr_t Size = 0x58;
         // TypeIdRva: NOT FOUND - the game has no known value to match it against
         inline constexpr uintptr_t Value = 0x18;
    }

    namespace AttributeList {
         inline constexpr uintptr_t Count = 0x8;
         inline constexpr uintptr_t Entries = 0x28;
         inline constexpr uintptr_t EntrySize = 0x58;
         inline constexpr uintptr_t Name = 0x0;
         inline constexpr uintptr_t Type = 0x8;
         inline constexpr uintptr_t Value = 0x18;
    }

    namespace AttributeType {
         inline constexpr uintptr_t BrickColor = 0x9380cc0;
         inline constexpr uintptr_t CFrame = 0x9382500;
         inline constexpr uintptr_t Color3 = 0x9382180;
         inline constexpr uintptr_t ColorSequence = 0x9380820;
         inline constexpr uintptr_t EnumItem = 0x92b2de0;
         inline constexpr uintptr_t Font = 0x9379f10;
         inline constexpr uintptr_t NumberRange = 0x93809e0;
         inline constexpr uintptr_t NumberSequence = 0x9380a30;
         inline constexpr uintptr_t Rect = 0x9382130;
         inline constexpr uintptr_t UDim = 0x9380db0;
         inline constexpr uintptr_t UDim2 = 0x9380e00;
         inline constexpr uintptr_t Vector2 = 0x9381f50;
         inline constexpr uintptr_t Vector3 = 0x9381f00;
         inline constexpr uintptr_t bool = 0x9381d20;
         inline constexpr uintptr_t number = 0x9381e60;
         inline constexpr uintptr_t string = 0x9381eb0;
    }

    namespace AttributesMap {
         inline constexpr uintptr_t Attributes = 0x8;
         inline constexpr uintptr_t Length = 0x10;
    }

    namespace BackpackItem {
         inline constexpr uintptr_t TextureContent = 0x358;
    }

    namespace BallSocketConstraint {
         inline constexpr uintptr_t LimitsEnabled = 0x171;
         inline constexpr uintptr_t Radius = 0x15c;
         inline constexpr uintptr_t Restitution = 0x160;
         inline constexpr uintptr_t TwistLimitsEnabled = 0x172;
         inline constexpr uintptr_t TwistLowerAngle = 0x164;
         inline constexpr uintptr_t TwistUpperAngle = 0x168;
         inline constexpr uintptr_t UpperAngle = 0x16c;
    }

    namespace BasePart {
         inline constexpr uintptr_t AudioCanCollide = 0x11f;
         inline constexpr uintptr_t BackParamA = 0xb0;
         inline constexpr uintptr_t BackParamB = 0xb4;
         inline constexpr uintptr_t BackSurface = 0xb8;
         inline constexpr uintptr_t BackSurfaceInput = 0xbc;
         inline constexpr uintptr_t BottomParamA = 0xc0;
         inline constexpr uintptr_t BottomParamB = 0xc4;
         inline constexpr uintptr_t BottomSurface = 0xc8;
         inline constexpr uintptr_t BottomSurfaceInput = 0xcc;
         inline constexpr uintptr_t CastShadow = 0x120;
         // CollisionGroup: NOT FOUND - saveinstance test value not found
         inline constexpr uintptr_t Color3 = 0x11c;
         // EnableFluidForces: NOT FOUND - saveinstance test value not found
         inline constexpr uintptr_t FrontParamA = 0xd0;
         inline constexpr uintptr_t FrontParamB = 0xd4;
         inline constexpr uintptr_t FrontSurface = 0xd8;
         inline constexpr uintptr_t FrontSurfaceInput = 0xdc;
         inline constexpr uintptr_t LeftParamA = 0xe0;
         inline constexpr uintptr_t LeftParamB = 0xe4;
         inline constexpr uintptr_t LeftSurface = 0xe8;
         inline constexpr uintptr_t LeftSurfaceInput = 0xec;
         inline constexpr uintptr_t Locked = 0x121;
         inline constexpr uintptr_t Massless = 0x122;
         inline constexpr uintptr_t PivotOffset = 0x0;
         inline constexpr uintptr_t PivotOffsetComponent = 0x1c;
         inline constexpr uintptr_t Primitive = 0x178;
         inline constexpr uintptr_t Reflectance = 0xf4;
         inline constexpr uintptr_t RightParamA = 0xf8;
         inline constexpr uintptr_t RightParamB = 0xfc;
         inline constexpr uintptr_t RightSurface = 0x100;
         inline constexpr uintptr_t RightSurfaceInput = 0x104;
         inline constexpr uintptr_t RootPriority = 0x274;
         inline constexpr uintptr_t RootPriorityPointer = 0x178;
         inline constexpr uintptr_t Shape = 0x1c0;
         inline constexpr uintptr_t TopParamA = 0x108;
         inline constexpr uintptr_t TopParamB = 0x10c;
         inline constexpr uintptr_t TopSurface = 0x110;
         inline constexpr uintptr_t TopSurfaceInput = 0x114;
         inline constexpr uintptr_t Transparency = 0x118;
    }

    namespace BaseScript {
         inline constexpr uintptr_t Disabled = 0x11c;
         inline constexpr uintptr_t RunContext = 0x118;
    }

    namespace Beam {
         inline constexpr uintptr_t Attachment0 = 0x148;
         inline constexpr uintptr_t Attachment1 = 0x158;
         inline constexpr uintptr_t Brightness = 0x168;
         inline constexpr uintptr_t Color = 0x0;
         inline constexpr uintptr_t ColorPointer = 0xe0;
         inline constexpr uintptr_t CurveSize0 = 0x16c;
         inline constexpr uintptr_t CurveSize1 = 0x170;
         inline constexpr uintptr_t Enabled = 0x19c;
         inline constexpr uintptr_t FaceCamera = 0x19d;
         inline constexpr uintptr_t LightEmission = 0x174;
         inline constexpr uintptr_t LightInfluence = 0x178;
         inline constexpr uintptr_t Segments = 0x180;
         inline constexpr uintptr_t Texture = 0x128;
         inline constexpr uintptr_t TextureContent = 0x128;
         inline constexpr uintptr_t TextureLength = 0x184;
         inline constexpr uintptr_t TextureMode = 0x188;
         inline constexpr uintptr_t TextureSpeed = 0x18c;
         inline constexpr uintptr_t Transparency = 0xb0;
         inline constexpr uintptr_t Width0 = 0x190;
         inline constexpr uintptr_t Width1 = 0x194;
         inline constexpr uintptr_t ZOffset = 0x198;
    }

    namespace BillboardGui {
         inline constexpr uintptr_t Active = 0x58c;
         inline constexpr uintptr_t Adornee = 0x508;
         inline constexpr uintptr_t AlwaysOnTop = 0x58d;
         inline constexpr uintptr_t Brightness = 0x570;
         inline constexpr uintptr_t ClipsDescendants = 0x58e;
         inline constexpr uintptr_t DistanceLowerLimit = 0x578;
         inline constexpr uintptr_t DistanceUpperLimit = 0x580;
         inline constexpr uintptr_t ExtentsOffset = 0x538;
         inline constexpr uintptr_t ExtentsOffsetWorldSpace = 0x544;
         inline constexpr uintptr_t LightInfluence = 0x584;
         inline constexpr uintptr_t MaxDistance = 0x588;
         inline constexpr uintptr_t Size = 0x528;
         inline constexpr uintptr_t SizeOffset = 0x568;
         inline constexpr uintptr_t StudsOffset = 0x550;
         inline constexpr uintptr_t StudsOffsetWorldSpace = 0x55c;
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

    namespace BodyAngularVelocity {
         inline constexpr uintptr_t AngularVelocity = 0x270;
         inline constexpr uintptr_t MaxTorque = 0x27c;
         inline constexpr uintptr_t P = 0x288;
    }

    namespace BodyColors {
         inline constexpr uintptr_t HeadColor3 = 0xac;
         inline constexpr uintptr_t LeftArmColor3 = 0xbc;
         inline constexpr uintptr_t LeftLegColor3 = 0xcc;
         inline constexpr uintptr_t RightArmColor3 = 0xdc;
         inline constexpr uintptr_t RightLegColor3 = 0xec;
         inline constexpr uintptr_t TorsoColor3 = 0xfc;
    }

    namespace BodyForce {
         inline constexpr uintptr_t Force = 0x268;
    }

    namespace BodyGyro {
         inline constexpr uintptr_t CFrame = 0x270;
         inline constexpr uintptr_t D = 0x2ac;
         inline constexpr uintptr_t MaxTorque = 0x2a0;
         inline constexpr uintptr_t P = 0x2b0;
    }

    namespace BodyPosition {
         inline constexpr uintptr_t D = 0x288;
         inline constexpr uintptr_t MaxForce = 0x270;
         inline constexpr uintptr_t P = 0x28c;
    }

    namespace BodyThrust {
         inline constexpr uintptr_t Force = 0x268;
         inline constexpr uintptr_t Location = 0x274;
    }

    namespace BodyVelocity {
         inline constexpr uintptr_t MaxForce = 0x270;
         inline constexpr uintptr_t P = 0x288;
    }

    namespace ByteCode {
         inline constexpr uintptr_t Pointer = 0x18;
         inline constexpr uintptr_t Size = 0x28;
    }

    namespace CachedItem {
         inline constexpr uintptr_t FileMeshData = 0x40;
    }

    namespace Camera {
         inline constexpr uintptr_t CameraSubject = 0xb0;
         inline constexpr uintptr_t CameraType = 0x120;
         inline constexpr uintptr_t FieldOfView = 0x128;
         inline constexpr uintptr_t ImagePlaneDepth = 0x2d4;
         inline constexpr uintptr_t Position = 0xe4;
         inline constexpr uintptr_t Rotation = 0xc0;
         inline constexpr uintptr_t Viewport = 0x284;
         inline constexpr uintptr_t ViewportSize = 0x2c4;
    }

    namespace CanvasGroup {
         inline constexpr uintptr_t GroupColor3 = 0x660;
         inline constexpr uintptr_t GroupTransparency = 0x66c;
    }

    namespace CharacterMesh {
         inline constexpr uintptr_t BaseTextureId = 0xb0;
         inline constexpr uintptr_t BodyPart = 0x130;
         inline constexpr uintptr_t MeshId = 0xe0;
         inline constexpr uintptr_t OverlayTextureId = 0x110;
    }

    namespace ChorusSoundEffect {
         inline constexpr uintptr_t Depth = 0xe0;
         inline constexpr uintptr_t Mix = 0xe4;
         inline constexpr uintptr_t Rate = 0xe8;
    }

    namespace ClickDetector {
         inline constexpr uintptr_t CursorIconContent = 0xb0;
         inline constexpr uintptr_t MaxActivationDistance = 0xd0;
         inline constexpr uintptr_t MouseIcon = 0xb0;
    }

    namespace Clothing {
         inline constexpr uintptr_t Color3 = 0x108;
         inline constexpr uintptr_t Template = 0xe8;
    }

    namespace Clouds {
         inline constexpr uintptr_t Color = 0x98;
         inline constexpr uintptr_t Cover = 0xa4;
         inline constexpr uintptr_t Density = 0xa8;
         inline constexpr uintptr_t Enabled = 0xac;
    }

    namespace ColorCorrectionEffect {
         inline constexpr uintptr_t Brightness = 0xdc;
         inline constexpr uintptr_t ColorLutContent = 0xb0;
         inline constexpr uintptr_t ColorLutIntensity = 0xe0;
         inline constexpr uintptr_t Contrast = 0xe4;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Saturation = 0xe8;
         inline constexpr uintptr_t TintColor = 0xd0;
    }

    namespace ColorGradingEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t TonemapperPreset = 0xa0;
    }

    namespace Component {
         inline constexpr uintptr_t Attributes = 0x8;
         inline constexpr uintptr_t Tags = 0xd;
    }

    namespace CompressorSoundEffect {
         inline constexpr uintptr_t Attack = 0xf0;
         inline constexpr uintptr_t GainMakeup = 0xf4;
         inline constexpr uintptr_t Ratio = 0xf8;
         inline constexpr uintptr_t Release = 0xfc;
         inline constexpr uintptr_t Threshold = 0x100;
    }

    namespace Constraint {
         inline constexpr uintptr_t Attachment0 = 0xe8;
         inline constexpr uintptr_t Attachment1 = 0x108;
         inline constexpr uintptr_t Color = 0xd8;
         inline constexpr uintptr_t Enabled = 0xa1;
         inline constexpr uintptr_t Visible = 0xdc;
    }

    namespace CylindricalConstraint {
         inline constexpr uintptr_t AngularActuatorType = 0x1b8;
         inline constexpr uintptr_t AngularLimitsEnabled = 0x1e8;
         inline constexpr uintptr_t AngularResponsiveness = 0x1bc;
         inline constexpr uintptr_t AngularRestitution = 0x1c0;
         inline constexpr uintptr_t AngularSpeed = 0x1c4;
         inline constexpr uintptr_t AngularVelocity = 0x1c8;
         inline constexpr uintptr_t InclinationAngle = 0x1cc;
         inline constexpr uintptr_t LowerAngle = 0x1d0;
         inline constexpr uintptr_t MotorMaxAngularAcceleration = 0x1d4;
         inline constexpr uintptr_t MotorMaxTorque = 0x1d8;
         inline constexpr uintptr_t RotationAxisVisible = 0x1e9;
         inline constexpr uintptr_t ServoMaxTorque = 0x1dc;
         inline constexpr uintptr_t SoftlockAngularServoUponReachingTarget = 0x1ea;
         inline constexpr uintptr_t TargetAngle = 0x1e0;
         inline constexpr uintptr_t UpperAngle = 0x1e4;
    }

    namespace DataModel {
         inline constexpr uintptr_t CreatorId = 0x198;
         inline constexpr uintptr_t GameId = 0x1a0;
         inline constexpr uintptr_t GameLoaded = 0x5e8;
         inline constexpr uintptr_t JobId = 0x108;
         inline constexpr uintptr_t PlaceId = 0x1a8;
         inline constexpr uintptr_t PlaceVersion = 0x1c4;
         inline constexpr uintptr_t PrimitiveCount = 0x460;
         inline constexpr uintptr_t ScriptContext = 0x450;
         inline constexpr uintptr_t ServerIP = 0x5d0;
         inline constexpr uintptr_t ToRenderView1 = 0x1e0;
         inline constexpr uintptr_t ToRenderView2 = 0x8;
         inline constexpr uintptr_t ToRenderView3 = 0x28;
         inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace DataModelMesh {
         inline constexpr uintptr_t Offset = 0xa0;
         inline constexpr uintptr_t Scale = 0xac;
         inline constexpr uintptr_t VertexColor = 0xb8;
    }

    namespace Decal {
         inline constexpr uintptr_t AutoLocalize = 0x280;
         inline constexpr uintptr_t Color3 = 0x238;
         inline constexpr uintptr_t EmissiveMaskContent = 0xd8;
         inline constexpr uintptr_t EmissiveStrength = 0x260;
         inline constexpr uintptr_t EmissiveTint = 0x244;
         inline constexpr uintptr_t MetalnessMapContent = 0x138;
         inline constexpr uintptr_t NormalMapContent = 0x168;
         inline constexpr uintptr_t ResampleMode = 0x268;
         inline constexpr uintptr_t Rotation = 0x26c;
         inline constexpr uintptr_t RoughnessMapContent = 0x198;
         inline constexpr uintptr_t TextureContent = 0x1c8;
         inline constexpr uintptr_t Transparency = 0x278;
         inline constexpr uintptr_t UVOffset = 0x250;
         inline constexpr uintptr_t UVScale = 0x258;
         inline constexpr uintptr_t ZIndex = 0x27c;
    }

    namespace DepthOfFieldEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t FarIntensity = 0xa0;
         inline constexpr uintptr_t FocusDistance = 0xa4;
         inline constexpr uintptr_t InFocusRadius = 0xa8;
         inline constexpr uintptr_t NearIntensity = 0xac;
    }

    namespace DistortionSoundEffect {
         inline constexpr uintptr_t Level = 0xe0;
    }

    namespace DragDetector {
         inline constexpr uintptr_t ActivatedCursorIcon = 0x188;
         inline constexpr uintptr_t ActivatedCursorIconContent = 0x188;
         inline constexpr uintptr_t ApplyAtCenterOfMass = 0x298;
         inline constexpr uintptr_t CursorIcon = 0xb0;
         inline constexpr uintptr_t DragFrame = 0x1c8;
         inline constexpr uintptr_t DragStyle = 0x264;
         inline constexpr uintptr_t Enabled = 0x299;
         inline constexpr uintptr_t GamepadModeSwitchKeyCode = 0x268;
         inline constexpr uintptr_t KeyboardModeSwitchKeyCode = 0x26c;
         inline constexpr uintptr_t MaxActivationDistance = 0xd0;
         inline constexpr uintptr_t MaxDragAngle = 0x270;
         inline constexpr uintptr_t MaxDragTranslation = 0x234;
         inline constexpr uintptr_t MaxForce = 0x274;
         inline constexpr uintptr_t MaxTorque = 0x278;
         inline constexpr uintptr_t MinDragAngle = 0x27c;
         inline constexpr uintptr_t MinDragTranslation = 0x240;
         // Orientation: NOT FOUND - saveinstance test value not found
         inline constexpr uintptr_t PermissionPolicy = 0x280;
         inline constexpr uintptr_t ReferenceInstance = 0x1b8;
         inline constexpr uintptr_t ResponseStyle = 0x284;
         inline constexpr uintptr_t Responsiveness = 0x288;
         inline constexpr uintptr_t RunLocally = 0x29b;
         inline constexpr uintptr_t TrackballRadialPullFactor = 0x28c;
         inline constexpr uintptr_t TrackballRollFactor = 0x290;
         inline constexpr uintptr_t VRSwitchKeyCode = 0x294;
    }

    namespace EchoSoundEffect {
         inline constexpr uintptr_t Delay = 0xe0;
         inline constexpr uintptr_t DryLevel = 0xe4;
         inline constexpr uintptr_t Feedback = 0xe8;
         inline constexpr uintptr_t WetLevel = 0xec;
    }

    namespace EqualizerSoundEffect {
         inline constexpr uintptr_t HighGain = 0xe0;
         inline constexpr uintptr_t LowGain = 0xe4;
         inline constexpr uintptr_t MidGain = 0xe8;
    }

    namespace FaceInstance {
         inline constexpr uintptr_t Face = 0xb8;
    }

    namespace FakeDataModel {
         inline constexpr uintptr_t Pointer = 0x93ecdf0;
         inline constexpr uintptr_t RealDataModel = 0x1f8;
    }

    namespace FastClusterEntity {
         inline constexpr uintptr_t BoundsMax = 0x2c;
         inline constexpr uintptr_t BoundsMin = 0x20;
         inline constexpr uintptr_t ClusterNode = 0x8;
         inline constexpr uintptr_t RenderQueueId = 0x10;
         inline constexpr uintptr_t TechniqueArrayPtr = 0x70;
         inline constexpr uintptr_t VTableRva = 0x761a5b0;
    }

    namespace FileMesh {
         inline constexpr uintptr_t MeshContent = 0xe0;
         inline constexpr uintptr_t TextureContent = 0x110;
    }

    namespace FileMeshData {
         inline constexpr uintptr_t AABBMax = 0x18c;
         inline constexpr uintptr_t AABBMin = 0x180;
         inline constexpr uintptr_t Faces = 0x30;
         inline constexpr uintptr_t FacesEnd = 0x38;
         inline constexpr uintptr_t Vertices = 0x0;
         inline constexpr uintptr_t VerticesEnd = 0x8;
    }

    namespace Fire {
         inline constexpr uintptr_t Color = 0xa0;
         inline constexpr uintptr_t Enabled = 0xc8;
         inline constexpr uintptr_t SecondaryColor = 0xac;
         inline constexpr uintptr_t TimeScale = 0xbc;
    }

    namespace FlangeSoundEffect {
         inline constexpr uintptr_t Depth = 0xe0;
         inline constexpr uintptr_t Mix = 0xe4;
         inline constexpr uintptr_t Rate = 0xe8;
    }

    namespace Frame {
         inline constexpr uintptr_t Style = 0x668;
    }

    namespace GuiBase2D {
         inline constexpr uintptr_t AbsolutePosition = 0xf4;
         inline constexpr uintptr_t AbsoluteRotation = 0xd0;
         inline constexpr uintptr_t AbsoluteSize = 0xfc;
    }

    namespace GuiBase2d {
         inline constexpr uintptr_t AutoLocalize = 0x11c;
         inline constexpr uintptr_t SelectionBehaviorDown = 0x108;
         inline constexpr uintptr_t SelectionBehaviorLeft = 0x10c;
         inline constexpr uintptr_t SelectionBehaviorRight = 0x110;
         inline constexpr uintptr_t SelectionBehaviorUp = 0x114;
         inline constexpr uintptr_t SelectionGroup = 0x11e;
    }

    namespace GuiButton {
         inline constexpr uintptr_t AutoButtonColor = 0x6ac;
         inline constexpr uintptr_t Modal = 0x6ad;
         inline constexpr uintptr_t Selected = 0x6ae;
         inline constexpr uintptr_t Style = 0x6a8;
    }

    namespace GuiObject {
         inline constexpr uintptr_t Active = 0x340;
         inline constexpr uintptr_t AnchorPoint = 0x2f0;
         inline constexpr uintptr_t AutomaticSize = 0x2f8;
         inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
         inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
         inline constexpr uintptr_t BorderColor3 = 0x2e4;
         inline constexpr uintptr_t BorderMode = 0x300;
         inline constexpr uintptr_t BorderSizePixel = 0x304;
         inline constexpr uintptr_t ClipsDescendants = 0x341;
         inline constexpr uintptr_t Draggable = 0x342;
         inline constexpr uintptr_t Image = 0x670;
         inline constexpr uintptr_t Interactable = 0x343;
         inline constexpr uintptr_t LayoutOrder = 0x314;
         inline constexpr uintptr_t Position = 0x2a8;
         inline constexpr uintptr_t RichText = 0x7d0;
         inline constexpr uintptr_t Rotation = 0x32c;
         inline constexpr uintptr_t ScreenGui_Enabled = 0x260;
         inline constexpr uintptr_t Selectable = 0x344;
         inline constexpr uintptr_t SelectionOrder = 0x330;
         inline constexpr uintptr_t Size = 0x2c8;
         inline constexpr uintptr_t SizeConstraint = 0x338;
         inline constexpr uintptr_t Text = 0xa38;
         inline constexpr uintptr_t TextColor3 = 0xae8;
         inline constexpr uintptr_t Visible = 0x345;
         inline constexpr uintptr_t ZIndex = 0x33c;
    }

    namespace HandleAdornment {
         inline constexpr uintptr_t CFrame = 0x100;
    }

    namespace Highlight {
         inline constexpr uintptr_t Adornee = 0xa0;
         inline constexpr uintptr_t DepthMode = 0xc8;
         inline constexpr uintptr_t Enabled = 0xdc;
         inline constexpr uintptr_t FillColor = 0xb0;
         inline constexpr uintptr_t FillTransparency = 0xcc;
         inline constexpr uintptr_t OutlineColor = 0xbc;
         inline constexpr uintptr_t OutlineTransparency = 0xd4;
    }

    namespace HingeConstraint {
         inline constexpr uintptr_t ActuatorType = 0x158;
         inline constexpr uintptr_t AngularResponsiveness = 0x15c;
         inline constexpr uintptr_t AngularSpeed = 0x160;
         inline constexpr uintptr_t AngularVelocity = 0x164;
         inline constexpr uintptr_t LimitsEnabled = 0x188;
         inline constexpr uintptr_t LowerAngle = 0x168;
         inline constexpr uintptr_t MotorMaxAcceleration = 0x16c;
         inline constexpr uintptr_t MotorMaxTorque = 0x170;
         inline constexpr uintptr_t Radius = 0x174;
         inline constexpr uintptr_t Restitution = 0x178;
         inline constexpr uintptr_t ServoMaxTorque = 0x17c;
         inline constexpr uintptr_t SoftlockServoUponReachingTarget = 0x189;
         inline constexpr uintptr_t TargetAngle = 0x180;
         inline constexpr uintptr_t UpperAngle = 0x184;
    }

    namespace Humanoid {
         inline constexpr uintptr_t AutoJumpEnabled = 0x1cc;
         inline constexpr uintptr_t AutoRotate = 0x1cd;
         inline constexpr uintptr_t AutomaticScalingEnabled = 0x1ce;
         inline constexpr uintptr_t BreakJointsOnDeath = 0x1d0;
         inline constexpr uintptr_t CameraOffset = 0x110;
         inline constexpr uintptr_t CollisionType = 0x170;
         inline constexpr uintptr_t DisplayDistanceType = 0x174;
         inline constexpr uintptr_t DisplayName = 0xa0;
         inline constexpr uintptr_t EvaluateStateMachine = 0x1d1;
         inline constexpr uintptr_t FloorMaterial = 0x178;
         inline constexpr uintptr_t Health = 0x184;
         inline constexpr uintptr_t HealthDisplayDistance = 0x17c;
         inline constexpr uintptr_t HealthDisplayType = 0x180;
         inline constexpr uintptr_t HipHeight = 0x188;
         inline constexpr uintptr_t HumanoidRootPart = 0x460;
         inline constexpr uintptr_t HumanoidState = 0x8a8;
         inline constexpr uintptr_t HumanoidStateID = 0x20;
         inline constexpr uintptr_t IsWalking = 0xa3e;
         inline constexpr uintptr_t Jump = 0x1d4;
         inline constexpr uintptr_t JumpHeight = 0x198;
         inline constexpr uintptr_t JumpPower = 0x19c;
         inline constexpr uintptr_t MaxHealth = 0x1a0;
         inline constexpr uintptr_t MaxSlopeAngle = 0x1a4;
         inline constexpr uintptr_t MoveDirection = 0x134;
         inline constexpr uintptr_t MoveToPart = 0x100;
         inline constexpr uintptr_t MoveToPoint = 0x158;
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
         inline constexpr uintptr_t WalkTimer = 0x3e8;
         inline constexpr uintptr_t Walkspeed = 0x1c8;
         inline constexpr uintptr_t WalkspeedCheck = 0x39c;
    }

    namespace ImageButton {
         inline constexpr uintptr_t HoverImageContent = 0x9c0;
         inline constexpr uintptr_t ImageColor3 = 0xa90;
         inline constexpr uintptr_t ImageContent = 0x9f0;
         inline constexpr uintptr_t ImageRectOffset = 0xaa4;
         inline constexpr uintptr_t ImageRectSize = 0xaac;
         inline constexpr uintptr_t ImageTransparency = 0xab4;
         inline constexpr uintptr_t PressedImageContent = 0xa50;
         inline constexpr uintptr_t ResampleMode = 0xab8;
         inline constexpr uintptr_t ScaleType = 0xabc;
         inline constexpr uintptr_t SliceCenter = 0xa70;
         inline constexpr uintptr_t SliceScale = 0xac0;
         inline constexpr uintptr_t TileSize = 0xa80;
    }

    namespace ImageLabel {
         inline constexpr uintptr_t ImageColor3 = 0x7b0;
         inline constexpr uintptr_t ImageContent = 0x740;
         inline constexpr uintptr_t ImageRectOffset = 0x7c4;
         inline constexpr uintptr_t ImageRectSize = 0x7cc;
         inline constexpr uintptr_t ImageTransparency = 0x7d4;
         inline constexpr uintptr_t ResampleMode = 0x7d8;
         inline constexpr uintptr_t ScaleType = 0x7dc;
         inline constexpr uintptr_t SliceCenter = 0x790;
         inline constexpr uintptr_t SliceScale = 0x7e0;
         inline constexpr uintptr_t TileSize = 0x7a0;
    }

    namespace Instance {
         inline constexpr uintptr_t AttributeMap = 0x38;
         inline constexpr uintptr_t AttributeToValue = 0x18;
         inline constexpr uintptr_t ChildrenEnd = 0x8;
         inline constexpr uintptr_t ChildrenStart = 0x70;
         inline constexpr uintptr_t ClassBase = 0x1b8;
         inline constexpr uintptr_t ClassDescriptor = 0x18;
         inline constexpr uintptr_t ClassName = 0x8;
         inline constexpr uintptr_t ComponentMap = 0x38;
         inline constexpr uintptr_t Name = 0x0;
         inline constexpr uintptr_t NameContainer = 0x68;
         inline constexpr uintptr_t Parent = 0x60;
         inline constexpr uintptr_t This = 0x8;
    }

    namespace JointInstance {
         inline constexpr uintptr_t C0 = 0x38;
         inline constexpr uintptr_t C0Pointer = 0xf0;
         inline constexpr uintptr_t C1 = 0x68;
         inline constexpr uintptr_t C1Pointer = 0xf0;
         inline constexpr uintptr_t Enabled = 0xa0;
         inline constexpr uintptr_t Part0 = 0x100;
         inline constexpr uintptr_t Part1 = 0x110;
    }

    namespace LRUHolder {
         inline constexpr uintptr_t MemEnforcedLRUCache = 0x20;
    }

    namespace LRUNode {
         inline constexpr uintptr_t AssetID = 0x10;
         inline constexpr uintptr_t CachedItem = 0x40;
         inline constexpr uintptr_t Next = 0x0;
    }

    namespace LayerCollector {
         inline constexpr uintptr_t Enabled = 0x260;
         inline constexpr uintptr_t ResetOnSpawn = 0x261;
         inline constexpr uintptr_t ZIndexBehavior = 0x25c;
    }

    namespace Light {
         inline constexpr uintptr_t Brightness = 0xb4;
         inline constexpr uintptr_t Color = 0xa8;
         inline constexpr uintptr_t Enabled = 0xb8;
         inline constexpr uintptr_t Shadows = 0xb9;
    }

    namespace Lighting {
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
         inline constexpr uintptr_t GradientBottom = 0x180;
         inline constexpr uintptr_t GradientTop = 0x140;
         inline constexpr uintptr_t LightColor = 0x14c;
         inline constexpr uintptr_t LightDirection = 0x158;
         inline constexpr uintptr_t MoonPosition = 0x174;
         inline constexpr uintptr_t OutdoorAmbient = 0xe8;
         inline constexpr uintptr_t Sky = 0x1b8;
         inline constexpr uintptr_t Source = 0x164;
         inline constexpr uintptr_t SunPosition = 0x168;
    }

    namespace LineForce {
         inline constexpr uintptr_t ApplyAtCenterOfMass = 0x160;
         inline constexpr uintptr_t InverseSquareLaw = 0x161;
         inline constexpr uintptr_t Magnitude = 0x158;
         inline constexpr uintptr_t MaxForce = 0x15c;
         inline constexpr uintptr_t ReactionForceEnabled = 0x162;
    }

    namespace LinearVelocity {
         inline constexpr uintptr_t ForceLimitMode = 0x1ac;
         inline constexpr uintptr_t ForceLimitsEnabled = 0x171;
         inline constexpr uintptr_t LineDirection = 0x180;
         inline constexpr uintptr_t MaxAxesForce = 0x220;
         inline constexpr uintptr_t MaxForce = 0x178;
         inline constexpr uintptr_t MaxPlanarAxesForce = 0x1b0;
         inline constexpr uintptr_t PrimaryTangentAxis = 0x1e8;
         inline constexpr uintptr_t ReactionForceEnabled = 0x15c;
         inline constexpr uintptr_t RelativeTo = 0x174;
         inline constexpr uintptr_t SecondaryTangentAxis = 0x1f4;
         inline constexpr uintptr_t VectorVelocity = 0x22c;
         inline constexpr uintptr_t VelocityConstraintMode = 0x158;
    }

    namespace LocalScript {
         inline constexpr uintptr_t ByteCode = 0x178;
         inline constexpr uintptr_t GUID = 0xb8;
         inline constexpr uintptr_t Hash = 0x188;
    }

    namespace MaterialColors {
         inline constexpr uintptr_t Asphalt = 0x30;
         inline constexpr uintptr_t Basalt = 0x27;
         inline constexpr uintptr_t Brick = 0xf;
         inline constexpr uintptr_t Cobblestone = 0x33;
         inline constexpr uintptr_t Concrete = 0xc;
         inline constexpr uintptr_t CrackedLava = 0x2d;
         inline constexpr uintptr_t Glacier = 0x1b;
         inline constexpr uintptr_t Grass = 0x6;
         inline constexpr uintptr_t Ground = 0x2a;
         inline constexpr uintptr_t Ice = 0x36;
         inline constexpr uintptr_t LeafyGrass = 0x39;
         inline constexpr uintptr_t Limestone = 0x3f;
         inline constexpr uintptr_t Mud = 0x24;
         inline constexpr uintptr_t Pavement = 0x42;
         inline constexpr uintptr_t Rock = 0x18;
         inline constexpr uintptr_t Salt = 0x3c;
         inline constexpr uintptr_t Sand = 0x12;
         inline constexpr uintptr_t Sandstone = 0x21;
         inline constexpr uintptr_t Slate = 0x9;
         inline constexpr uintptr_t Snow = 0x1e;
         inline constexpr uintptr_t WoodPlanks = 0x15;
    }

    namespace MaterialLayer {
         inline constexpr uintptr_t ColorData = 0x24;
         inline constexpr uintptr_t FillModeByte = 0x11;
         inline constexpr uintptr_t Flags2 = 0x20;
         inline constexpr uintptr_t MatFlags = 0x18;
         inline constexpr uintptr_t Param = 0x1c;
         inline constexpr uintptr_t ShaderProgram = 0x28;
         inline constexpr uintptr_t ShaderProgramBlock = 0x30;
         inline constexpr uintptr_t Stride = 0x88;
    }

    namespace MaterialVariant {
         inline constexpr uintptr_t AlphaMode = 0x1e8;
         inline constexpr uintptr_t BaseMaterial = 0x1f4;
         inline constexpr uintptr_t CustomPhysicalProperties = 0x1c4;
         inline constexpr uintptr_t EmissiveStrength = 0x1f8;
         inline constexpr uintptr_t EmissiveTint = 0x1dc;
         inline constexpr uintptr_t MaterialPattern = 0x1fc;
         inline constexpr uintptr_t StudsPerTile = 0x200;
    }

    namespace MemEnforcedLRUCache {
         inline constexpr uintptr_t Head = 0x8;
    }

    namespace MeshContentProvider {
         inline constexpr uintptr_t LRUHolder = 0xc0;
    }

    namespace MeshPart {
         inline constexpr uintptr_t DoubleSided = 0x37c;
         inline constexpr uintptr_t MeshId = 0x310;
         inline constexpr uintptr_t MeshSize = 0x208;
         inline constexpr uintptr_t RenderFidelity = 0x374;
         inline constexpr uintptr_t Texture = 0x340;
         inline constexpr uintptr_t TextureContent = 0x340;
    }

    namespace Misc {
         inline constexpr uintptr_t Adornee = 0xd8;
         inline constexpr uintptr_t AnimationId = 0xa8;
         inline constexpr uintptr_t StringLength = 0x10;
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Model {
         inline constexpr uintptr_t ModelStreamingMode = 0x140;
         inline constexpr uintptr_t PrimaryPart = 0x258;
         inline constexpr uintptr_t Scale = 0x144;
    }

    namespace ModuleScript {
         inline constexpr uintptr_t ByteCode = 0x120;
         inline constexpr uintptr_t GUID = 0xb8;
         // Hash: NOT FOUND - ModuleScripts don't store a hash in this version, only scripts do
         // IsCoreScript: NOT FOUND - only a general 'belongs to CoreGui' flag exists, nothing specific to modules
    }

    namespace Motor {
         inline constexpr uintptr_t DesiredAngle = 0x150;
         inline constexpr uintptr_t DesiredAnglePointer = 0xf0;
         inline constexpr uintptr_t MaxVelocity = 0x14c;
         inline constexpr uintptr_t MaxVelocityPointer = 0xf0;
    }

    namespace Motor6D {
         inline constexpr uintptr_t DesiredAngle = 0x1b0;
         inline constexpr uintptr_t DesiredAnglePointer = 0xf0;
         inline constexpr uintptr_t MaxVelocity = 0x1ac;
         inline constexpr uintptr_t MaxVelocityPointer = 0xf0;
    }

    namespace MouseService {
         inline constexpr uintptr_t InputObject = 0xe8;
         inline constexpr uintptr_t InputObject2 = 0xd8;
         inline constexpr uintptr_t MousePosition = 0xbc;
         // SensitivityPointer: NOT FOUND - the game has no known value to match it against
    }

    namespace NoCollisionConstraint {
         inline constexpr uintptr_t Enabled = 0xc0;
         inline constexpr uintptr_t Part0 = 0xa0;
         inline constexpr uintptr_t Part1 = 0xb0;
    }

    namespace Pants {
         inline constexpr uintptr_t PantsTemplateContent = 0xb8;
    }

    namespace ParticleEmitter {
         inline constexpr uintptr_t Acceleration = 0x4e8;
         inline constexpr uintptr_t AlphaErosion = 0xb0;
         inline constexpr uintptr_t BaseWarpStrength = 0xf0;
         inline constexpr uintptr_t Brightness = 0x544;
         inline constexpr uintptr_t Color = 0x0;
         inline constexpr uintptr_t ColorPointer = 0x420;
         inline constexpr uintptr_t DetailContent = 0x468;
         inline constexpr uintptr_t DetailEnabled = 0x590;
         inline constexpr uintptr_t DetailRotSpeed = 0x4f4;
         inline constexpr uintptr_t DetailRotation = 0x4fc;
         inline constexpr uintptr_t DetailScrollSpeedX = 0x130;
         inline constexpr uintptr_t DetailScrollSpeedY = 0x170;
         inline constexpr uintptr_t DetailSize = 0x1b0;
         inline constexpr uintptr_t DetailSquash = 0x1f0;
         inline constexpr uintptr_t DetailWarpStrength = 0x230;
         inline constexpr uintptr_t Drag = 0x548;
         inline constexpr uintptr_t EmissionDirection = 0x54c;
         inline constexpr uintptr_t Enabled = 0x591;
         inline constexpr uintptr_t FlipbookBlendFrames = 0x592;
         inline constexpr uintptr_t FlipbookFramerate = 0x504;
         inline constexpr uintptr_t FlipbookLayout = 0x550;
         inline constexpr uintptr_t FlipbookMode = 0x554;
         inline constexpr uintptr_t FlipbookSizeX = 0x558;
         inline constexpr uintptr_t FlipbookSizeY = 0x55c;
         inline constexpr uintptr_t FlipbookStartRandom = 0x593;
         inline constexpr uintptr_t Lifetime = 0x50c;
         inline constexpr uintptr_t LightEmission = 0x560;
         inline constexpr uintptr_t LightInfluence = 0x564;
         inline constexpr uintptr_t LockedToPart = 0x594;
         inline constexpr uintptr_t Orientation = 0x56c;
         inline constexpr uintptr_t Rate = 0x570;
         inline constexpr uintptr_t RotSpeed = 0x514;
         inline constexpr uintptr_t Rotation = 0x51c;
         inline constexpr uintptr_t Shape = 0x574;
         inline constexpr uintptr_t ShapeInOut = 0x578;
         inline constexpr uintptr_t ShapePartial = 0x57c;
         inline constexpr uintptr_t ShapeStyle = 0x580;
         inline constexpr uintptr_t Size = 0x270;
         inline constexpr uintptr_t Speed = 0x524;
         inline constexpr uintptr_t SpreadAngle = 0x52c;
         inline constexpr uintptr_t Squash = 0x2b0;
         inline constexpr uintptr_t Texture = 0x498;
         inline constexpr uintptr_t TextureContent = 0x498;
         inline constexpr uintptr_t TimeScale = 0x584;
         inline constexpr uintptr_t Transparency = 0x2f0;
         inline constexpr uintptr_t VelocityInheritance = 0x588;
         inline constexpr uintptr_t WarpContent = 0x4c8;
         inline constexpr uintptr_t WarpEnabled = 0x595;
         inline constexpr uintptr_t WarpRotSpeed = 0x534;
         inline constexpr uintptr_t WarpRotation = 0x53c;
         inline constexpr uintptr_t WarpScrollSpeedX = 0x330;
         inline constexpr uintptr_t WarpScrollSpeedY = 0x370;
         inline constexpr uintptr_t WarpSize = 0x3b0;
         inline constexpr uintptr_t WarpSquash = 0x3f0;
         inline constexpr uintptr_t WindAffectsDrag = 0x596;
         inline constexpr uintptr_t ZOffset = 0x58c;
    }

    namespace PitchShiftSoundEffect {
         inline constexpr uintptr_t Octave = 0xe0;
    }

    namespace Player {
         inline constexpr uintptr_t AccountAge = 0x394;
         inline constexpr uintptr_t CameraMode = 0x3a8;
         inline constexpr uintptr_t Country = 0x100;
         inline constexpr uintptr_t DisplayName = 0x120;
         inline constexpr uintptr_t HealthDisplayDistance = 0x3d0;
         inline constexpr uintptr_t LocalPlayer = 0x118;
         inline constexpr uintptr_t LocaleId = 0x790;
         inline constexpr uintptr_t MaxZoomDistance = 0x3a0;
         inline constexpr uintptr_t MinZoomDistance = 0x3a4;
         inline constexpr uintptr_t ModelInstance = 0x2d0;
         inline constexpr uintptr_t Mouse = 0x1390;
         inline constexpr uintptr_t NameDisplayDistance = 0x3e0;
         inline constexpr uintptr_t Team = 0x310;
         inline constexpr uintptr_t TeamColor = 0x3ec;
         inline constexpr uintptr_t UserId = 0x348;
    }

    namespace PlayerConfigurer {
         inline constexpr uintptr_t Pointer = 0x92d2ca8;
    }

    namespace PlayerMouse {
         inline constexpr uintptr_t Icon = 0xb0;
         inline constexpr uintptr_t Workspace = 0x138;
    }

    namespace PointLight {
         inline constexpr uintptr_t Range = 0xc0;
    }

    namespace PostEffect {
         inline constexpr uintptr_t Enabled = 0x98;
    }

    namespace Primitive {
         inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
         inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
         inline constexpr uintptr_t CustomPhysicalProperties = 0x4;
         inline constexpr uintptr_t CustomPhysicalPropertiesPointer = 0x238;
         inline constexpr uintptr_t Flags = 0x1be;
         inline constexpr uintptr_t Material = 0x256;
         inline constexpr uintptr_t Owner = 0x220;
         inline constexpr uintptr_t Position = 0xd4;
         inline constexpr uintptr_t Rotation = 0xb0;
         inline constexpr uintptr_t Size = 0x1c4;
         inline constexpr uintptr_t Validate = 0x6;
    }

    namespace PrimitiveFlags {
         inline constexpr uintptr_t Anchored = 0x1;
         inline constexpr uintptr_t CanCollide = 0x2;
         inline constexpr uintptr_t CanQuery = 0x8;
         inline constexpr uintptr_t CanTouch = 0x4;
    }

    namespace ProximityPrompt {
         inline constexpr uintptr_t ActionText = 0x98;
         inline constexpr uintptr_t AutoLocalize = 0x13c;
         inline constexpr uintptr_t ClickablePrompt = 0x13d;
         inline constexpr uintptr_t CollisionGroup = 0xb8;
         inline constexpr uintptr_t Enabled = 0x13e;
         inline constexpr uintptr_t Exclusivity = 0x120;
         inline constexpr uintptr_t GamepadKeyCode = 0x124;
         inline constexpr uintptr_t HoldDuration = 0x128;
         inline constexpr uintptr_t KeyCode = 0x12c;
         inline constexpr uintptr_t KeyboardKeyCode = 0x12c;
         inline constexpr uintptr_t MaxActivationDistance = 0x130;
         inline constexpr uintptr_t MaxIndicatorDistance = 0x134;
         inline constexpr uintptr_t ObjectText = 0xd8;
         inline constexpr uintptr_t RequiresLineOfSight = 0x13f;
         inline constexpr uintptr_t Style = 0x138;
         inline constexpr uintptr_t UIOffset = 0x118;
    }

    namespace RenderJob {
         inline constexpr uintptr_t FakeDataModel = 0x38;
         inline constexpr uintptr_t RealDataModel = 0x1f0;
         inline constexpr uintptr_t RenderView = 0x1e0;
    }

    namespace RenderView {
         inline constexpr uintptr_t DeviceD3D11 = 0x10;
         // LightingValid: NOT FOUND - the game has no known value to match it against
         // SkyValid: NOT FOUND - the game has no known value to match it against
         inline constexpr uintptr_t VisualEngine = 0x20;
    }

    namespace ReverbSoundEffect {
         inline constexpr uintptr_t DecayTime = 0xe0;
         inline constexpr uintptr_t Density = 0xe4;
         inline constexpr uintptr_t Diffusion = 0xe8;
         inline constexpr uintptr_t DryLevel = 0xec;
         inline constexpr uintptr_t WetLevel = 0xf0;
    }

    namespace RodConstraint {
         inline constexpr uintptr_t Length = 0x158;
         inline constexpr uintptr_t LimitAngle0 = 0x15c;
         inline constexpr uintptr_t LimitAngle1 = 0x160;
         inline constexpr uintptr_t LimitsEnabled = 0x168;
         inline constexpr uintptr_t Thickness = 0x164;
    }

    namespace RopeConstraint {
         inline constexpr uintptr_t Length = 0x158;
         inline constexpr uintptr_t Restitution = 0x15c;
         inline constexpr uintptr_t Thickness = 0x160;
         inline constexpr uintptr_t WinchEnabled = 0x174;
         inline constexpr uintptr_t WinchForce = 0x164;
         inline constexpr uintptr_t WinchResponsiveness = 0x168;
         inline constexpr uintptr_t WinchSpeed = 0x16c;
         inline constexpr uintptr_t WinchTarget = 0x170;
    }

    namespace RunService {
         inline constexpr uintptr_t HeartbeatFPS = 0xc8;
         inline constexpr uintptr_t HeartbeatTask = 0xd8;
    }

    namespace ScreenGui {
         inline constexpr uintptr_t ClipToDeviceSafeArea = 0x514;
         inline constexpr uintptr_t DisplayOrder = 0x508;
         inline constexpr uintptr_t SafeAreaCompatibility = 0x50c;
         inline constexpr uintptr_t ScreenInsets = 0x510;
    }

    namespace Script {
         inline constexpr uintptr_t ByteCode = 0x178;
         inline constexpr uintptr_t GUID = 0xb8;
         inline constexpr uintptr_t Hash = 0x188;
    }

    namespace ScriptContext {
         // RequireBypass: NOT FOUND - the game has no known value to match it against
    }

    namespace ScrollingFrame {
         inline constexpr uintptr_t AutomaticCanvasSize = 0x754;
         inline constexpr uintptr_t BottomImageContent = 0x678;
         inline constexpr uintptr_t CanvasSize = 0x6f8;
         inline constexpr uintptr_t ElasticBehavior = 0x75c;
         inline constexpr uintptr_t HorizontalScrollBarInset = 0x760;
         inline constexpr uintptr_t MidImageContent = 0x6a8;
         inline constexpr uintptr_t ScrollBarImageColor3 = 0x728;
         inline constexpr uintptr_t ScrollBarImageTransparency = 0x764;
         inline constexpr uintptr_t ScrollBarThickness = 0x768;
         inline constexpr uintptr_t ScrollingDirection = 0x770;
         inline constexpr uintptr_t ScrollingEnabled = 0x77c;
         inline constexpr uintptr_t TopImageContent = 0x6d8;
         inline constexpr uintptr_t VerticalScrollBarInset = 0x774;
         inline constexpr uintptr_t VerticalScrollBarPosition = 0x778;
    }

    namespace Seat {
         inline constexpr uintptr_t Disabled = 0x218;
         inline constexpr uintptr_t Occupant = 0x200;
    }

    namespace ShaderName {
         inline constexpr uintptr_t ForcefieldFS = 0x795e640;
         inline constexpr uintptr_t GlassFS = 0x795e350;
         inline constexpr uintptr_t NeonFS = 0x795dd90;
    }

    namespace ShaderProgram {
         inline constexpr uintptr_t D3D11VTableRva = 0x75b50a8;
         inline constexpr uintptr_t VulkanVTableRva = 0x76b26a0;
    }

    namespace Shirt {
         inline constexpr uintptr_t ShirtTemplateContent = 0xe8;
    }

    namespace ShirtGraphic {
         inline constexpr uintptr_t Color3 = 0xd8;
         inline constexpr uintptr_t TextureContent = 0xb8;
    }

    namespace Sky {
         inline constexpr uintptr_t CelestialBodiesShown = 0x238;
         inline constexpr uintptr_t MoonAngularSize = 0x22c;
         inline constexpr uintptr_t MoonTextureContent = 0xb0;
         inline constexpr uintptr_t MoonTextureId = 0xb0;
         inline constexpr uintptr_t SkyboxBackContent = 0xe0;
         inline constexpr uintptr_t SkyboxBk = 0xe0;
         inline constexpr uintptr_t SkyboxDn = 0x110;
         inline constexpr uintptr_t SkyboxDownContent = 0x110;
         inline constexpr uintptr_t SkyboxFrontContent = 0x140;
         inline constexpr uintptr_t SkyboxFt = 0x140;
         inline constexpr uintptr_t SkyboxLeftContent = 0x170;
         inline constexpr uintptr_t SkyboxLf = 0x170;
         inline constexpr uintptr_t SkyboxOrientation = 0x220;
         inline constexpr uintptr_t SkyboxRightContent = 0x1a0;
         inline constexpr uintptr_t SkyboxRt = 0x1a0;
         inline constexpr uintptr_t SkyboxUp = 0x1d0;
         inline constexpr uintptr_t SkyboxUpContent = 0x1d0;
         inline constexpr uintptr_t StarCount = 0x230;
         inline constexpr uintptr_t SunAngularSize = 0x234;
         inline constexpr uintptr_t SunTextureContent = 0x200;
         inline constexpr uintptr_t SunTextureId = 0x200;
    }

    namespace SlidingBallConstraint {
         inline constexpr uintptr_t ActuatorType = 0x158;
         inline constexpr uintptr_t LimitsEnabled = 0x188;
         inline constexpr uintptr_t LinearResponsiveness = 0x15c;
         inline constexpr uintptr_t LowerLimit = 0x160;
         inline constexpr uintptr_t MotorMaxAcceleration = 0x164;
         inline constexpr uintptr_t MotorMaxForce = 0x168;
         inline constexpr uintptr_t Restitution = 0x16c;
         inline constexpr uintptr_t ServoMaxForce = 0x170;
         inline constexpr uintptr_t Size = 0x174;
         inline constexpr uintptr_t SoftlockServoUponReachingTarget = 0x189;
         inline constexpr uintptr_t Speed = 0x178;
         inline constexpr uintptr_t TargetPosition = 0x17c;
         inline constexpr uintptr_t UpperLimit = 0x180;
    }

    namespace Smoke {
         inline constexpr uintptr_t Color = 0xa0;
         inline constexpr uintptr_t Enabled = 0xc0;
         inline constexpr uintptr_t TimeScale = 0xb0;
    }

    namespace Sound {
         inline constexpr uintptr_t AcousticSimulationEnabled = 0x114;
         inline constexpr uintptr_t AudioContent = 0xb0;
         inline constexpr uintptr_t IsPlaying = 0x118;
         inline constexpr uintptr_t LoopRegion = 0xe8;
         inline constexpr uintptr_t Looped = 0x115;
         inline constexpr uintptr_t PlayOnRemove = 0x116;
         inline constexpr uintptr_t PlaybackRegion = 0xf0;
         inline constexpr uintptr_t PlaybackRegionsEnabled = 0x117;
         inline constexpr uintptr_t PlaybackSpeed = 0xfc;
         inline constexpr uintptr_t RollOffMaxDistance = 0x100;
         inline constexpr uintptr_t RollOffMinDistance = 0x104;
         inline constexpr uintptr_t RollOffMode = 0x108;
         inline constexpr uintptr_t SoundGroup = 0xd0;
         inline constexpr uintptr_t SoundId = 0xb0;
         inline constexpr uintptr_t TimePosition = 0xe0;
         inline constexpr uintptr_t Volume = 0x110;
    }

    namespace SoundEffect {
         inline constexpr uintptr_t Enabled = 0xa4;
         inline constexpr uintptr_t Priority = 0xa0;
    }

    namespace SoundGroup {
         inline constexpr uintptr_t Volume = 0xa0;
    }

    namespace Sparkles {
         inline constexpr uintptr_t Enabled = 0xb4;
         inline constexpr uintptr_t SparkleColor = 0xa0;
         inline constexpr uintptr_t TimeScale = 0xb0;
    }

    namespace SpawnLocation {
         inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x1d8;
         inline constexpr uintptr_t Enabled = 0x1d9;
         inline constexpr uintptr_t ForcefieldDuration = 0x1d0;
         inline constexpr uintptr_t Neutral = 0x1da;
         inline constexpr uintptr_t TeamColor = 0x1d4;
    }

    namespace SpecialMesh {
         inline constexpr uintptr_t MeshId = 0xe0;
         inline constexpr uintptr_t Scale = 0xac;
    }

    namespace SpotLight {
         inline constexpr uintptr_t Angle = 0xc0;
         inline constexpr uintptr_t Face = 0xc4;
         inline constexpr uintptr_t Range = 0xc8;
    }

    namespace SpringConstraint {
         inline constexpr uintptr_t Coils = 0x158;
         inline constexpr uintptr_t Damping = 0x15c;
         inline constexpr uintptr_t FreeLength = 0x160;
         inline constexpr uintptr_t LimitsEnabled = 0x17c;
         inline constexpr uintptr_t MaxForce = 0x164;
         inline constexpr uintptr_t MaxLength = 0x168;
         inline constexpr uintptr_t MinLength = 0x16c;
         inline constexpr uintptr_t Radius = 0x170;
         inline constexpr uintptr_t Stiffness = 0x174;
         inline constexpr uintptr_t Thickness = 0x178;
    }

    namespace StatsItem {
         inline constexpr uintptr_t Value = 0x98;
    }

    namespace SunRaysEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Intensity = 0xa0;
         inline constexpr uintptr_t Spread = 0xa4;
    }

    namespace SurfaceAppearance {
         inline constexpr uintptr_t AlphaMode = 0x1d8;
         inline constexpr uintptr_t Color = 0x1c0;
         inline constexpr uintptr_t ColorMap = 0xb0;
         inline constexpr uintptr_t ColorMapContent = 0xb0;
         inline constexpr uintptr_t EmissiveMaskContent = 0xe0;
         inline constexpr uintptr_t EmissiveStrength = 0x1dc;
         inline constexpr uintptr_t EmissiveTint = 0x1cc;
         inline constexpr uintptr_t MetalnessMap = 0x110;
         inline constexpr uintptr_t MetalnessMapContent = 0x110;
         inline constexpr uintptr_t NormalMap = 0x140;
         inline constexpr uintptr_t NormalMapContent = 0x140;
         inline constexpr uintptr_t ResampleMode = 0x1e0;
         inline constexpr uintptr_t RoughnessMap = 0x170;
         inline constexpr uintptr_t RoughnessMapContent = 0x170;
         inline constexpr uintptr_t SurfaceSlot = 0x1e4;
    }

    namespace SurfaceGui {
         inline constexpr uintptr_t AlwaysOnTop = 0x634;
         inline constexpr uintptr_t Brightness = 0x610;
         inline constexpr uintptr_t CanvasSize = 0x608;
         inline constexpr uintptr_t ClipsDescendants = 0x635;
         inline constexpr uintptr_t LightInfluence = 0x618;
         inline constexpr uintptr_t MaxDistance = 0x61c;
         inline constexpr uintptr_t PixelsPerStud = 0x620;
         inline constexpr uintptr_t SizingMode = 0x628;
         inline constexpr uintptr_t ToolPunchThroughDistance = 0x62c;
         inline constexpr uintptr_t ZOffset = 0x630;
    }

    namespace SurfaceGuiBase {
         inline constexpr uintptr_t Active = 0x51c;
         inline constexpr uintptr_t Adornee = 0x508;
         inline constexpr uintptr_t Face = 0x518;
    }

    namespace SurfaceLight {
         inline constexpr uintptr_t Angle = 0xc0;
         inline constexpr uintptr_t Face = 0xc4;
         inline constexpr uintptr_t Range = 0xc8;
    }

    namespace TagList {
         inline constexpr uintptr_t Text = 0x0;
    }

    namespace TaskScheduler {
         inline constexpr uintptr_t JobEnd = 0xd0;
         inline constexpr uintptr_t JobName = 0x18;
         inline constexpr uintptr_t JobStart = 0xc8;
         inline constexpr uintptr_t MaxFPS = 0xb0;
         inline constexpr uintptr_t Pointer = 0x939fa88;
    }

    namespace Team {
         inline constexpr uintptr_t BrickColor = 0xa0;
    }

    namespace TechniqueArray {
         inline constexpr uintptr_t BeginOffset = 0x0;
         inline constexpr uintptr_t EndOffset = 0x8;
    }

    namespace Terrain {
         inline constexpr uintptr_t GrassLength = 0x218;
         inline constexpr uintptr_t MaterialColors = 0x4e8;
         inline constexpr uintptr_t WaterColor = 0x208;
         inline constexpr uintptr_t WaterReflectance = 0x220;
         inline constexpr uintptr_t WaterTransparency = 0x224;
         inline constexpr uintptr_t WaterWaveSize = 0x228;
         inline constexpr uintptr_t WaterWaveSpeed = 0x22c;
    }

    namespace TextBox {
         inline constexpr uintptr_t ClearTextOnFocus = 0xb58;
         inline constexpr uintptr_t FontFace = 0x8;
         inline constexpr uintptr_t FontFacePointer = 0xaf0;
         inline constexpr uintptr_t FontFaceStyle = 0x4c;
         inline constexpr uintptr_t FontFaceStylePointer = 0xaf0;
         inline constexpr uintptr_t FontFaceWeight = 0x48;
         inline constexpr uintptr_t FontFaceWeightPointer = 0xaf0;
         inline constexpr uintptr_t LineHeight = 0xb28;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xb2c;
         inline constexpr uintptr_t MultiLine = 0xb5c;
         inline constexpr uintptr_t OpenTypeFeatures = 0x0;
         inline constexpr uintptr_t OpenTypeFeaturesPointer = 0xaf8;
         inline constexpr uintptr_t PlaceholderColor3 = 0xb00;
         inline constexpr uintptr_t PlaceholderText = 0xab0;
         inline constexpr uintptr_t RichText = 0xb5e;
         inline constexpr uintptr_t ShowNativeInput = 0xb62;
         inline constexpr uintptr_t Text = 0xad0;
         inline constexpr uintptr_t TextColor3 = 0xb0c;
         inline constexpr uintptr_t TextDirection = 0xb38;
         inline constexpr uintptr_t TextEditable = 0xb63;
         inline constexpr uintptr_t TextScaled = 0xb65;
         inline constexpr uintptr_t TextSize = 0xb40;
         inline constexpr uintptr_t TextStrokeColor3 = 0xb18;
         inline constexpr uintptr_t TextStrokeTransparency = 0xb44;
         inline constexpr uintptr_t TextTransparency = 0xb48;
         inline constexpr uintptr_t TextTruncate = 0xb4c;
         inline constexpr uintptr_t TextWrapped = 0xb66;
         inline constexpr uintptr_t TextXAlignment = 0xb50;
         inline constexpr uintptr_t TextYAlignment = 0xb54;
    }

    namespace TextButton {
         inline constexpr uintptr_t FontFace = 0x8;
         inline constexpr uintptr_t FontFacePointer = 0xd58;
         inline constexpr uintptr_t FontFaceStyle = 0x4c;
         inline constexpr uintptr_t FontFaceStylePointer = 0xd58;
         inline constexpr uintptr_t FontFaceWeight = 0x48;
         inline constexpr uintptr_t FontFaceWeightPointer = 0xd58;
         inline constexpr uintptr_t LineHeight = 0xd80;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xd84;
         inline constexpr uintptr_t OpenTypeFeatures = 0x0;
         inline constexpr uintptr_t OpenTypeFeaturesPointer = 0xd60;
         inline constexpr uintptr_t RichText = 0xda5;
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
    }

    namespace TextLabel {
         inline constexpr uintptr_t FontFace = 0x8;
         inline constexpr uintptr_t FontFacePointer = 0xad8;
         inline constexpr uintptr_t FontFaceStyle = 0x4c;
         inline constexpr uintptr_t FontFaceStylePointer = 0xad8;
         inline constexpr uintptr_t FontFaceWeight = 0x48;
         inline constexpr uintptr_t FontFaceWeightPointer = 0xad8;
         inline constexpr uintptr_t LineHeight = 0xb00;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xb04;
         inline constexpr uintptr_t OpenTypeFeatures = 0x0;
         inline constexpr uintptr_t OpenTypeFeaturesPointer = 0xae0;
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
    }

    namespace Texture {
         inline constexpr uintptr_t OffsetStudsU = 0x2d8;
         inline constexpr uintptr_t OffsetStudsV = 0x2dc;
         inline constexpr uintptr_t StudsPerTileU = 0x2e0;
         inline constexpr uintptr_t StudsPerTileV = 0x2e4;
    }

    namespace Textures {
         inline constexpr uintptr_t Decal_Texture = 0x1c8;
         inline constexpr uintptr_t Texture_Texture = 0x1c8;
    }

    namespace Tool {
         inline constexpr uintptr_t CanBeDropped = 0x4b0;
         inline constexpr uintptr_t Enabled = 0x4b1;
         inline constexpr uintptr_t Grip = 0x4a4;
         inline constexpr uintptr_t ManualActivationOnly = 0x4b2;
         inline constexpr uintptr_t RequiresHandle = 0x4b3;
         inline constexpr uintptr_t TextureId = 0x358;
         inline constexpr uintptr_t ToolTip = 0x460;
         inline constexpr uintptr_t Tooltip = 0x460;
    }

    namespace Torque {
         inline constexpr uintptr_t RelativeTo = 0x164;
         inline constexpr uintptr_t Torque = 0x158;
    }

    namespace TorsionSpringConstraint {
         inline constexpr uintptr_t Coils = 0x158;
         inline constexpr uintptr_t Damping = 0x15c;
         inline constexpr uintptr_t LimitEnabled = 0x174;
         inline constexpr uintptr_t LimitsEnabled = 0x174;
         inline constexpr uintptr_t MaxAngle = 0x160;
         inline constexpr uintptr_t MaxTorque = 0x164;
         inline constexpr uintptr_t Radius = 0x168;
         inline constexpr uintptr_t Restitution = 0x16c;
         inline constexpr uintptr_t Stiffness = 0x170;
    }

    namespace Trail {
         inline constexpr uintptr_t Attachment0 = 0x188;
         inline constexpr uintptr_t Attachment1 = 0x198;
         inline constexpr uintptr_t Brightness = 0x1a8;
         inline constexpr uintptr_t Color = 0x0;
         inline constexpr uintptr_t ColorPointer = 0x120;
         inline constexpr uintptr_t Enabled = 0x1cc;
         inline constexpr uintptr_t FaceCamera = 0x1cd;
         inline constexpr uintptr_t Lifetime = 0x1ac;
         inline constexpr uintptr_t LightEmission = 0x1b0;
         inline constexpr uintptr_t LightInfluence = 0x1b4;
         inline constexpr uintptr_t MaxLength = 0x1bc;
         inline constexpr uintptr_t MinLength = 0x1c0;
         inline constexpr uintptr_t TextureContent = 0x168;
         inline constexpr uintptr_t TextureLength = 0x1c4;
         inline constexpr uintptr_t TextureMode = 0x1c8;
         inline constexpr uintptr_t Transparency = 0xb0;
         inline constexpr uintptr_t WidthScale = 0xf0;
    }

    namespace TremoloSoundEffect {
         inline constexpr uintptr_t Depth = 0xe0;
         inline constexpr uintptr_t Duty = 0xe4;
         inline constexpr uintptr_t Frequency = 0xe8;
    }

    namespace UIAspectRatioConstraint {
         inline constexpr uintptr_t AspectRatio = 0xb8;
         inline constexpr uintptr_t AspectType = 0xbc;
         inline constexpr uintptr_t DominantAxis = 0xc0;
    }

    namespace UICorner {
         inline constexpr uintptr_t BottomLeftRadius = 0xb8;
         inline constexpr uintptr_t BottomRightRadius = 0xc0;
         inline constexpr uintptr_t TopLeftRadius = 0xc8;
         inline constexpr uintptr_t TopRightRadius = 0xd0;
    }

    namespace UIFlexItem {
         inline constexpr uintptr_t FlexMode = 0xb0;
         inline constexpr uintptr_t GrowRatio = 0xb4;
         inline constexpr uintptr_t ItemLineAlignment = 0xb8;
         inline constexpr uintptr_t ShrinkRatio = 0xbc;
    }

    namespace UIGradient {
         inline constexpr uintptr_t Color = 0x0;
         inline constexpr uintptr_t ColorPointer = 0xf0;
         inline constexpr uintptr_t Enabled = 0x140;
         inline constexpr uintptr_t Offset = 0x128;
         inline constexpr uintptr_t Rotation = 0x130;
         inline constexpr uintptr_t Scale = 0x134;
         inline constexpr uintptr_t TileMode = 0x138;
         inline constexpr uintptr_t Transparency = 0xc0;
         inline constexpr uintptr_t Type = 0x13c;
    }

    namespace UIGridLayout {
         inline constexpr uintptr_t CellPadding = 0x148;
         inline constexpr uintptr_t CellSize = 0x158;
         inline constexpr uintptr_t FillDirectionMaxCells = 0x178;
         inline constexpr uintptr_t StartCorner = 0x17c;
    }

    namespace UIGridStyleLayout {
         inline constexpr uintptr_t FillDirection = 0xf0;
         inline constexpr uintptr_t HorizontalAlignment = 0xf4;
         inline constexpr uintptr_t SortOrder = 0xf8;
         inline constexpr uintptr_t VerticalAlignment = 0xfc;
    }

    namespace UIListLayout {
         inline constexpr uintptr_t HorizontalFlex = 0x158;
         inline constexpr uintptr_t ItemLineAlignment = 0x15c;
         inline constexpr uintptr_t Padding = 0x150;
         inline constexpr uintptr_t VerticalFlex = 0x160;
         inline constexpr uintptr_t Wraps = 0x164;
    }

    namespace UIPadding {
         inline constexpr uintptr_t PaddingBottom = 0xb0;
         inline constexpr uintptr_t PaddingLeft = 0xb8;
         inline constexpr uintptr_t PaddingRight = 0xc0;
         inline constexpr uintptr_t PaddingTop = 0xc8;
    }

    namespace UIPageLayout {
         inline constexpr uintptr_t Animated = 0x164;
         inline constexpr uintptr_t Circular = 0x165;
         inline constexpr uintptr_t EasingDirection = 0x158;
         inline constexpr uintptr_t EasingStyle = 0x15c;
         inline constexpr uintptr_t GamepadInputEnabled = 0x166;
         inline constexpr uintptr_t Padding = 0x150;
         inline constexpr uintptr_t ScrollWheelInputEnabled = 0x167;
         inline constexpr uintptr_t TouchInputEnabled = 0x168;
         inline constexpr uintptr_t TweenTime = 0x160;
    }

    namespace UIScale {
         inline constexpr uintptr_t Scale = 0xb0;
    }

    namespace UISizeConstraint {
         inline constexpr uintptr_t MaxSize = 0xb8;
         inline constexpr uintptr_t MinSize = 0xc0;
    }

    namespace UIStroke {
         inline constexpr uintptr_t ApplyStrokeMode = 0xcc;
         inline constexpr uintptr_t BorderOffset = 0xc4;
         inline constexpr uintptr_t BorderStrokePosition = 0xd0;
         inline constexpr uintptr_t Color = 0xb8;
         inline constexpr uintptr_t Enabled = 0xe8;
         inline constexpr uintptr_t LineJoinMode = 0xd4;
         inline constexpr uintptr_t StrokeSizingMode = 0xd8;
         inline constexpr uintptr_t Thickness = 0xdc;
         inline constexpr uintptr_t Transparency = 0xe0;
         inline constexpr uintptr_t ZIndex = 0xe4;
    }

    namespace UITableLayout {
         inline constexpr uintptr_t FillEmptySpaceColumns = 0x15c;
         inline constexpr uintptr_t FillEmptySpaceRows = 0x15d;
         inline constexpr uintptr_t MajorAxis = 0x158;
         inline constexpr uintptr_t Padding = 0x148;
    }

    namespace UITextSizeConstraint {
         inline constexpr uintptr_t MaxTextSize = 0xb0;
         inline constexpr uintptr_t MinTextSize = 0xb4;
    }

    namespace UnionOperation {
         inline constexpr uintptr_t AssetId = 0x310;
    }

    namespace UniversalConstraint {
         inline constexpr uintptr_t LimitsEnabled = 0x164;
         inline constexpr uintptr_t MaxAngle = 0x158;
         inline constexpr uintptr_t Radius = 0x15c;
         inline constexpr uintptr_t Restitution = 0x160;
    }

    namespace UserInputService {
         inline constexpr uintptr_t WindowInputState = 0x290;
    }

    namespace VectorForce {
         inline constexpr uintptr_t ApplyAtCenterOfMass = 0x168;
         inline constexpr uintptr_t Force = 0x158;
         inline constexpr uintptr_t RelativeTo = 0x164;
    }

    namespace VehicleSeat {
         inline constexpr uintptr_t Disabled = 0x21c;
         inline constexpr uintptr_t HeadsUpDisplay = 0x21d;
         inline constexpr uintptr_t MaxSpeed = 0x208;
         inline constexpr uintptr_t SteerFloat = 0x20c;
         inline constexpr uintptr_t ThrottleFloat = 0x210;
         inline constexpr uintptr_t Torque = 0x214;
         inline constexpr uintptr_t TurnSpeed = 0x218;
    }

    namespace VideoFrame {
         inline constexpr uintptr_t Looped = 0x6e0;
         inline constexpr uintptr_t RollOffMaxDistance = 0x6d0;
         inline constexpr uintptr_t RollOffMinDistance = 0x6d4;
         inline constexpr uintptr_t RollOffMode = 0x6d8;
         inline constexpr uintptr_t TimePosition = 0x6c0;
         inline constexpr uintptr_t VideoContent = 0x678;
         inline constexpr uintptr_t Volume = 0x6dc;
    }

    namespace ViewportFrame {
         inline constexpr uintptr_t Ambient = 0x6a8;
         inline constexpr uintptr_t ImageColor3 = 0x6b4;
         inline constexpr uintptr_t ImageTransparency = 0x6dc;
         inline constexpr uintptr_t LightColor = 0x6c0;
         inline constexpr uintptr_t LightDirection = 0x6cc;
    }

    namespace VisualEngine {
         inline constexpr uintptr_t Dimensions = 0xb10;
         inline constexpr uintptr_t FakeDataModel = 0xaf0;
         inline constexpr uintptr_t Pointer = 0x8e898f8;
         inline constexpr uintptr_t RenderView = 0xc50;
         inline constexpr uintptr_t ViewMatrix = 0x1b0;
    }

    namespace Weld {
         inline constexpr uintptr_t Part0 = 0x100;
         inline constexpr uintptr_t Part1 = 0x110;
    }

    namespace WeldConstraint {
         inline constexpr uintptr_t Part0 = 0xa0;
         inline constexpr uintptr_t Part1 = 0xb0;
         inline constexpr uintptr_t Relative = 0x38;
         inline constexpr uintptr_t RelativePointer = 0xc8;
    }

    namespace WindowInputState {
         inline constexpr uintptr_t CapsLock = 0x40;
         inline constexpr uintptr_t CurrentTextBox = 0x48;
    }

    namespace Workspace {
         inline constexpr uintptr_t CurrentCamera = 0x4d0;
         inline constexpr uintptr_t DistributedGameTime = 0x4f0;
         inline constexpr uintptr_t ReadOnlyGravity = 0xa28;
         inline constexpr uintptr_t World = 0x430;
    }

    namespace World {
         inline constexpr uintptr_t AirProperties = 0x2b0;
         inline constexpr uintptr_t FallenPartsDestroyHeight = 0x28c;
         inline constexpr uintptr_t Gravity = 0x298;
         inline constexpr uintptr_t Primitives = 0x320;
         inline constexpr uintptr_t worldStepsPerSec = 0x8f8;
    }

    namespace WorldRoot {
         inline constexpr uintptr_t BlockcastDescriptorRva = 0x8ad2d10;
         inline constexpr uintptr_t BoundFnOffset = 0xb0;
         inline constexpr uintptr_t FindPartOnRayDescriptorRva = 0x8ad4270;
         inline constexpr uintptr_t FindPartOnRayWithIgnoreListDescriptorRva = 0x8ad4350;
         inline constexpr uintptr_t FindPartOnRayWithWhitelistDescriptorRva = 0x8ad4430;
         // RaycastBatchedDescriptorRva: NOT FOUND - WorldRoot has no function called RaycastBatched in this version
         inline constexpr uintptr_t RaycastCachedTerrainDescriptorRva = 0x8ad2b60;
         inline constexpr uintptr_t RaycastDescriptorRva = 0x8ad36b0;
         // RaycastTerrainDescriptorRva: NOT FOUND - WorldRoot has no function called RaycastTerrain in this version
         inline constexpr uintptr_t ShapecastDescriptorRva = 0x8ad3930;
         inline constexpr uintptr_t SpherecastDescriptorRva = 0x8ad3bc0;
    }

}
// end of offsets
