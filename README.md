# Jumpy

A simple 3D platformer built with **Unreal Engine 5.6** and **C++**. Jump across moving and rotating platforms to reach the end!

---

## What's In It

- **Third-Person Character** — controller-relative movement, orbiting camera, and jump mechanics using the Enhanced Input system
- **Moving Platforms** — platforms that travel back and forth along a configurable velocity and distance, reversing direction automatically
- **Rotating Platforms** — platforms that spin continuously at a set rotation speed
- **Splash Screen** — intro widget displayed on launch
- **Two Levels** — a main level and a test level for experimenting

---

## Project Structure

```
Content/MyStuff/
├── MainLevel              # The main playable level
├── TestLevel              # Sandbox for testing
├── BP_MovingPlatform      # Moving platform blueprint
├── BP_MovingPlatform2     # Moving platform variant
├── BP_RotatingPlatform    # Rotating platform blueprint
├── WB_IntroSplashScreen   # Intro splash screen widget
└── Logo                   # Game logo

Source/Jumpy/
├── JumpyCharacter.h/cpp         # Third-person character (camera, movement, input)
├── JumpyPlayerController.h/cpp  # Input mapping context setup
├── JumpyGameMode.h/cpp          # Base game mode
└── MovingPlatform.h/cpp         # C++ actor for moving & rotating platforms
```

---

## How It Works

**Character** — uses a spring arm + camera setup. Movement is relative to the camera's yaw, so the character always moves in the direction you'd expect. Jumping uses Unreal's built-in character movement.

**Moving Platform** — each tick, the platform moves along its `PlatformVelocity` vector. Once it has traveled `MoveDistance` units from its start, the velocity flips and it heads back. Rotation is applied independently via `RotationVelocity`.

---

## Requirements

- Unreal Engine **5.6**
- Visual Studio 2022 or Rider

## Setup

1. Open `Jumpy.uproject` in the Unreal Editor (or generate project files and build from your IDE)
2. Hit Play

---

## License

Educational / portfolio project.
