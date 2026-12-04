#include <sdl2/SDL.h>

class F2D
{
public:
    inline static SDL_Window *window;
    inline static SDL_Renderer *renderer;
<<<<<<< HEAD
    inline static ImGuiIO *io;
    inline static ImFont *font;
=======
>>>>>>> d5c461fad3b465b3da0f1ca5fa88ce5af7d3854a

    static int Init(const char *Name, float x, float y)
    {
        if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_TIMER | SDL_INIT_GAMECONTROLLER) != 0)
        {
            meh.ShowFatalError("Initialization Error", "Failed to initialize SDL");
<<<<<<< HEAD
            return 1;
=======
            return 0;
>>>>>>> d5c461fad3b465b3da0f1ca5fa88ce5af7d3854a
        }

        SDL_SetHint(SDL_HINT_IME_SHOW_UI, "1");

        window = SDL_CreateWindow(
            Name,
            SDL_WINDOWPOS_CENTERED,
            SDL_WINDOWPOS_CENTERED,
            x,
            y,
            SDL_WINDOW_SHOWN | SDL_WINDOW_RESIZABLE | SDL_WINDOW_ALLOW_HIGHDPI);

        if (window == nullptr)
        {
            meh.ShowFatalError("Initialization Error", "Failed to create SDL window");
            SDL_Quit();
<<<<<<< HEAD
            return 2;
=======
            return 1;
>>>>>>> d5c461fad3b465b3da0f1ca5fa88ce5af7d3854a
        }

        renderer = SDL_CreateRenderer(
            window,
            -1,
            SDL_RENDERER_PRESENTVSYNC | SDL_RENDERER_ACCELERATED);

        if (renderer == nullptr)
        {
            meh.ShowFatalError("Initialization Error", "Failed to create SDL renderer");
            SDL_DestroyWindow(window);
            SDL_Quit();
<<<<<<< HEAD
            return 3;
        }
        return 0;
=======
            return 2;
        }
        return 3;
>>>>>>> d5c461fad3b465b3da0f1ca5fa88ce5af7d3854a
    }

    static void Shutdown()
    {
        if (renderer)
        {
            SDL_DestroyRenderer(renderer);
            renderer = nullptr;
        }
        if (window)
        {
            SDL_DestroyWindow(window);
            window = nullptr;
        }
        SDL_Quit();
    }
};
