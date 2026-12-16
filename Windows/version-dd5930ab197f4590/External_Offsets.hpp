#pragma once
#include <cstdint>

namespace Update {

    namespace AnimationTrack {
        inline constexpr uintptr_t Animator = 0xf8;
        inline constexpr uintptr_t Speed = 0xbc;
    }

    namespace Animator {
        inline constexpr uintptr_t ActiveAnimations = 0x940;
    }

    namespace BasePart {
        inline constexpr uintptr_t Primitive = 0x178;
        inline constexpr uintptr_t Transparency = 0x118;
    }

    namespace ByteCode {
        inline constexpr uintptr_t Pointer = 0x18;
        inline constexpr uintptr_t Size = 0x28;
    }

    namespace Camera {
        inline constexpr uintptr_t CameraSubject = 0xb0;
        inline constexpr uintptr_t FieldOfView = 0x128;
        inline constexpr uintptr_t Position = 0xe4;
        inline constexpr uintptr_t Rotation = 0xc0;
        inline constexpr uintptr_t Viewport = 0x284;
        inline constexpr uintptr_t ViewportSize = 0x2c4;
    }

    namespace ClickDetector {
        inline constexpr uintptr_t MaxActivationDistance = 0xd0;
    }

    namespace DataModel {
        inline constexpr uintptr_t JobId = 0x108;
        inline constexpr uintptr_t PlaceId = 0x1a8;
        inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace Humanoid {
        inline constexpr uintptr_t AutoRotate = 0x1cd;
        inline constexpr uintptr_t FloorMaterial = 0x178;
        inline constexpr uintptr_t Health = 0x184;
        inline constexpr uintptr_t HipHeight = 0x188;
        inline constexpr uintptr_t HumanoidState = 0x8a8;
        inline constexpr uintptr_t Jump = 0x1d4;
        inline constexpr uintptr_t JumpPower = 0x19c;
        inline constexpr uintptr_t MaxHealth = 0x1a0;
        inline constexpr uintptr_t PlatformStand = 0x1d5;
        inline constexpr uintptr_t RigType = 0x1b8;
        inline constexpr uintptr_t UseJumpPower = 0x1d9;
        inline constexpr uintptr_t Walkspeed = 0x1c8;
        inline constexpr uintptr_t WalkspeedCheck = 0x39c;
    }

    namespace Instance {
        inline constexpr uintptr_t ChildrenEnd = 0x8;
        inline constexpr uintptr_t ChildrenStart = 0x70;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t ClassName = 0x8;
        inline constexpr uintptr_t NameContainer = 0x68;
        inline constexpr uintptr_t Parent = 0x60;
    }

    namespace Lighting {
        inline constexpr uintptr_t Ambient = 0xb8;
        inline constexpr uintptr_t Brightness = 0x104;
        inline constexpr uintptr_t GlobalShadows = 0x134;
        inline constexpr uintptr_t OutdoorAmbient = 0xe8;
    }

    namespace LocalScript {
        inline constexpr uintptr_t ByteCode = 0x178;
    }

    namespace Model {
        inline constexpr uintptr_t PrimaryPart = 0x258;
    }

    namespace ModuleScript {
        inline constexpr uintptr_t ByteCode = 0x120;
    }

    namespace Player {
        inline constexpr uintptr_t AccountAge = 0x394;
        inline constexpr uintptr_t DisplayName = 0x120;
        inline constexpr uintptr_t LocalPlayer = 0x118;
        inline constexpr uintptr_t ModelInstance = 0x2d0;
        inline constexpr uintptr_t Team = 0x310;
        inline constexpr uintptr_t UserId = 0xb8;
    }

    namespace Team {
        inline constexpr uintptr_t TeamColor = 0xa0;
    }

    namespace Primitive {
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
        inline constexpr uintptr_t Flags = 0x1be;
        inline constexpr uintptr_t Position = 0xd4;
        inline constexpr uintptr_t Size = 0x1c4;
    }

    namespace PrimitiveFlags {
        inline constexpr uintptr_t CanCollide = 0x2;
    }

    namespace ProximityPrompt {
        inline constexpr uintptr_t HoldDuration = 0x128;
        inline constexpr uintptr_t MaxActivationDistance = 0x130;
        inline constexpr uintptr_t RequiresLineOfSight = 0x13f;
    }

    namespace RunService {
        inline constexpr uintptr_t HeartbeatFPS = 0xc8;
    }

    namespace TaskScheduler {
        inline constexpr uintptr_t JobName = 0x18;
        inline constexpr uintptr_t JobStart = 0xc8;
        inline constexpr uintptr_t MaxFPS = 0xb0;
        inline constexpr uintptr_t Pointer = 0x9c22af8;
    }

    namespace Value {
        inline constexpr uintptr_t Value = 0xa0;
    }

    namespace VisualEngine {
        inline constexpr uintptr_t Dimensions = 0xb10;
        inline constexpr uintptr_t Pointer = 0x8e878f8;
        inline constexpr uintptr_t ViewMatrix = 0x1b0;
    }

    namespace Workspace {
        inline constexpr uintptr_t CurrentCamera = 0x4d0;
        inline constexpr uintptr_t DistributedGameTime = 0x4f0;
        inline constexpr uintptr_t World = 0x430;
    }

    namespace World {
        inline constexpr uintptr_t Gravity = 0x298;
        inline constexpr uintptr_t worldStepsPerSec = 0x8f8;
    }
}
