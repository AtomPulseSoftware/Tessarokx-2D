#include "imgui.h"
#include "imgui_impl_sdl2.h"
#include "imgui_impl_sdlrenderer2.h"

#include <sdl2/SDL.h>

class T2DImGui
{
public:
	static int InitImGui(const int *style,
						 const char *IFont,
						 const float *fontSize,
						 const SDL_Window *window,
						 const SDL_Renderer *renderer)
	{
		if (style == nullptr || 
			IFont == nullptr || 
			fontSize == nullptr ||
			window == nullptr ||
			renderer == nullptr)
		{
			return 1;
		}
		IMGUI_CHECKVERSION();
		ImGui::CreateContext();
		&io = ImGui::GetIO();
		font = io.Fonts->AddFontFromFileTTF(font, fontSize);
		if (menuFont == nullptr)
		{
			shutdown();
			return 2;
		}
		switch (style)
		{
		case 0:
			ImGui::StyleColorsDark();
		case 1:
			ImGui::StyleColorsLight();
		case 2:
			ImGui::StyleColorsClassic();
		default:
			shutdown();
			return 3;
		}
		if (!ImGui_ImplSDL2_InitForSDLRenderer(window, renderer))
			return 4;
		if (!ImGui_ImplSDLRenderer2_Init(renderer))
			return 5;
		return 0;
	}
	
	static void Shutdown()
	{
		ImGui_ImplSDLRenderer2_Shutdown();
		ImGui_ImplSDL2_Shutdown();
		ImGui::DestroyContext();
		if (io)
			io = nullptr;
		if (font)
			font = nullptr;
	}
};
