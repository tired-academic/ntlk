NTLK: NT-Like Kernel Project

An open-source kernel/OS project purely for... experimentation. NTLK is not
intended to be the next big open-source OS project, given that the space is
already permanently taken up by Linux and the BSD group. NTLK is also not going
to directly derive from Linux, BSD, or Windows NT. As in, we're not going to be
stealing code or models directly out of their source trees. Stealing code is
generally frowned upon, especially leaked source code.

NTLK is NT-like. Its primary inspiration is the Windows NT kernel. Underneath
all of the guff and scarring of being Windows, the NT kernel is a surprisingly
interesting kernel to research and interface with.

The NT inspiration primarily comes from its executive, object management,
and approach to system services. NTLK as a project attempts to implement
these concepts within an otherwise UNIX-adjacent environment, with its
own system call interface, userspace ABI, and collection of questionable
architectural decisions.

Despite all the NT inspiration, this is still going to be a fairly standard
UNIX-adjacent kernel, so things like Windows DLLs, EXEs, drivers, or desktop
are not expected to ever work in any capacity.

We use UNIX-adjacent rather than UNIX-like, as this project also deviates
from the expectations of the UNIX and greater POSIX standards.

CURRENT STATUS AS OF DECEMBER 2026

    Boots:          No
    Stability:      Unstable
    Compatibility:  Not even with QEMU
    Production:     Please consider NetBSD


NTLK is licensed under the GNU General Public License, Version 2.
NTLK will not be made available under GPLv3 or future GPL licenses.