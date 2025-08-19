#pragma once

#include "ExEngine/Core.h"
//#include "Events/Event.h"

namespace Exodus {
	class EXODUS_API Application
	{
	public:
		Application();
		virtual ~Application();

		void Run();
	};

	// to be defined in Client
	Application* CreateApplication();
}