// SPDX-License-Identifier: GPL-3.0-or-later
//
// Adapted from the Circle sample programs and modified in 2026 for
// GuitarDAWLiteOS.
// Copyright (C) 2014  R. Stange <rsta2@o2online.de>
// Copyright (C) 2026  Michael Ray Gregory
//
#include "kernel.h"
#include <circle/startup.h>

int main (void)
{
	CKernel Kernel;
	if (!Kernel.Initialize ())
	{
		halt ();
		return EXIT_HALT;
	}

	TShutdownMode ShutdownMode = Kernel.Run ();

	switch (ShutdownMode)
	{
	case ShutdownReboot:
		reboot ();
		return EXIT_REBOOT;

	case ShutdownHalt:
	default:
		halt ();
		return EXIT_HALT;
	}
}
