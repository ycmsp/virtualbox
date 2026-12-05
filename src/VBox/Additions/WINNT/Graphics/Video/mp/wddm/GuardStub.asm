; GuardStub.asm - Stub CFG symbols for VS2013 + modern WDK

IFDEF WIN64
PUBLIC ___guard_fids_table
PUBLIC ___guard_fids_count
PUBLIC ___guard_flags
.DATA
___guard_fids_table     DQ 0
___guard_fids_count     DD 0
___guard_flags          DD 0
ELSE
PUBLIC ____guard_fids_table
PUBLIC ____guard_fids_count
PUBLIC ____guard_flags
.DATA
____guard_fids_table    DD 0
____guard_fids_count    DD 0
____guard_flags         DD 0
ENDIF
END
