#pragma once
#ifdef EX_PLATFORM_WINDOWS


extern Exodus::Application* CreateApplication();

int main(int argc, char** argv)
{
	auto app = CreateApplication();
	app->Run();
	delete app;
}


#endif