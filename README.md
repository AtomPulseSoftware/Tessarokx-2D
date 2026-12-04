# Fundamental 2D

<<<<<<< HEAD
A small library for faster SDL2 initialization and optional RmlUi and Dear ImGui setup.

## SDL2

Include `F2D.hpp`, then initialize SDL2, SDL window, and SDL renderer:

```cpp
#include "F2D.hpp"

int error = F2D::Init("My application", 1280, 720);
if (error != 0)
{
    return error;
}

// Application loop

F2D::Shutdown();
```

`F2D::Init()` returns `0` on success. It returns `1` when SDL initialization fails,
`2` when window creation fails, and `3` when renderer creation fails.

The initialized SDL objects are available through `F2D::window` and
`F2D::renderer`.

## RmlUi

Use `F2DRmlUI.hpp` to initialize RmlUi with an SDL2 window. It sets the RmlUi
system and OpenGL 3 render interfaces, creates the main context, loads a font,
and opens an RML document:

```cpp
#include "F2DRmlUI.hpp"

int error = F2DRmlUI::InitRml(
    "assets/ui/main.rml",
    "assets/fonts/default.ttf",
    F2D::window);

if (error != 0)
{
    // Initialization and document loading errors are returned by InitRml().
}
```

`InitRml()` returns:

- `0` when RmlUi initializes and the document loads successfully.
- `1` if RmlUi initialization fails.
- `2` if the RML document cannot be loaded.

The active RmlUi objects are available through `F2DRmlUI::context`,
`F2DRmlUI::document`, `F2DRmlUI::system_interface`, and
`F2DRmlUI::render_interface`.

Call `F2DRmlUI::shutdown()` before shutting down SDL2 to destroy the document
and context and release RmlUi.

```cpp
F2DRmlUI::shutdown();
F2D::Shutdown();
```

## Dear ImGui

Use `F2DImGui.hpp` to create an ImGui context and initialize its SDL2 and
SDL renderer backends:

```cpp
#include "F2DImGui.hpp"

const int style = 0; // 0: Dark, 1: Light, 2: Classic
const char *font = "assets/fonts/default.ttf";
const float fontSize = 16.0f;

int error = F2DImGui::InitImGui(
    &style,
    font,
    &fontSize,
    F2D::window,
    F2D::renderer);

if (error != 0)
{
    // Invalid arguments or backend initialization errors are returned.
}
```

`InitImGui()` returns:

- `0` on success.
- `1` if an argument is missing or a null pointer is provided.
- `2` if the configured font cannot be loaded.
- `3` if the style value is invalid.
- `4` if the SDL2 ImGui backend cannot be initialized.
- `5` if the SDL renderer ImGui backend cannot be initialized.

The style is selected with `0` for dark, `1` for light, or `2` for classic.
The selected ImGui font and I/O objects are available through `F2D::io` and
`F2D::font`.

Call `F2DImGui::Shutdown()` after the SDL2 application loop and before
`F2D::Shutdown()`:

```cpp
F2DImGui::Shutdown();
F2D::Shutdown();
```
=======
Small library for faster initialization of SDL2 projects.

## Instructions

- Include the library.
- Initialize SDL2 with `F2D::Init(window_name, width, height);`.
- Add a loop and your logic.
- Shut down SDL2 with `F2D::Shutdown();`.

## Extra

`F2D.hpp` also includes the `SDL_Renderer` and `SDL_Window` variables:

- Renderer: `F2D::renderer`
- Window: `F2D::window`

## Example

```cpp
#include <F2D.hpp>

int main()
{
    F2D::Init();
    while (true)
    {
        // Your logic, like SDL2 event polling
    }
    F2D::Shutdown();
}
```
>>>>>>> d5c461fad3b465b3da0f1ca5fa88ce5af7d3854a
