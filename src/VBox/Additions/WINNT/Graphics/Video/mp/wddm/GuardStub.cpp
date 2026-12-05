/*
 * GuardStub.cpp - Stub symbols for modern WDK BufferOverflowK.lib
 *
 * Newer WDK BufferOverflowK.lib references CFG (Control Flow Guard) symbols
 * (___guard_fids_table, ___guard_fids_count, ___guard_flags) that VS2013
 * cannot generate. This file provides empty stubs so the driver links.
 *
 * VS2015+ has native CFG support; VS2013 users need this workaround.
 */

extern "C" {

/* CFG function ID table - empty means no CFG checks */
__declspec(selectany) void *___guard_fids_table = 0;

/* Number of entries in the table */
__declspec(selectany) unsigned long ___guard_fids_count = 0;

/* CFG flags */
__declspec(selectany) unsigned long ___guard_flags = 0;

}
