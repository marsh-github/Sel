#pragma once
#include "Sel.hpp"
#include <thread>

namespace Sel::VM
{
	class Thread
	{
	public:
		Thread(State* state);
		~Thread();

		void Start();
		void Resume();
		void Suspend();
		void Join();

		ThreadStatus GetStatus() const;

	private:
		State* m_state;
		ThreadStatus m_status;
		
		std::thread m_thread;
	};
}