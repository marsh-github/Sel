#pragma once
#include "Thread.hpp"

namespace Sel::VM
{
	class State
	{
	public:
		State();
		~State();

		Thread* CreateThread();

	private:

	};
}