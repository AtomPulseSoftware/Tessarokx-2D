#include <RmlUi/Core.h>
#include <RmlUi_Platform_SDL.h>
#include <RmlUi_Renderer_GL3.h>

#include <sdl2/SDL.h>

class T2DRmlUI
{
public:
    inline static RenderInterface_GL3 render_interface;
    inline static SystemInterface_SDL system_interface;
    inline static Rml::Context *context;
    inline static Rml::ElementDocument *document;

    static int InitRml(const char *doc, const char *font, SDL_Window *window)
    {
        system_interface = SystemInterface_SDL(window);

        Rml::SetSystemInterface(&system_interface);
        Rml::SetRenderInterface(&render_interface);

        if (!Rml::Initialise())
        {
            shutdown();
            return 1;
        }

        context = Rml::CreateContext("main", Rml::Vector2i(window->w, window->h));
        
        Rml::LoadFontFace(font);

        if (document = context->LoadDocument(doc))
            document->Show();
        else
        {
            shutdown();
            return 2;
        }
        return 0;
    }

    static void shutdown()
    {
        if (document)
        {
            document->Close();
            document = nullptr;
        }
        if (context)
        {
            Rml::DestroyContext(context);
            context = nullptr;
        }
        if (render_interface)
            render_interface = nullptr;
        if (system_interface)
            system_interface = nullptr;
        Rml::Shutdown();
    }
};
