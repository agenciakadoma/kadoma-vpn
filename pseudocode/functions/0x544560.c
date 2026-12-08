// rea decompile_all
// name: FUN_00544560
// address: 0x544560
// body: available
// range: 0x544560-0x544737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00544560(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  BOOL BVar4;
  undefined8 local_48;
  _FILETIME local_40;
  FILETIME local_38;
  _SYSTEMTIME local_30;
  undefined8 local_20;
  undefined **local_18;
  undefined4 uStack_14;
  int *piStack_10;
  int iStack_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_3 != 0) {
    local_48 = 0;
    iVar1 = FUN_0055c050(param_1,param_2,&local_48);
    if (iVar1 != 0) {
      uStack_14 = 0;
      piStack_10 = (int *)0x0;
      iStack_c = 0;
      local_18 = FamRT::TSmallList0<FamRT::CUnicodeString>::vftable;
      FUN_0052db90();
      iStack_c = 0;
      local_18 = FamRT::TSmallList1<FamRT::CUnicodeString>::vftable;
      piVar2 = (int *)FUN_00595419(0x18,&DAT_010bba89);
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)piVar2;
        piVar2[1] = (int)piVar2;
        local_20 = CONCAT44(piVar2 + 2,(DWORD)local_20);
        FUN_0052e7b0();
        if (piVar2 == (int *)piVar2[1]) {
          *piVar2 = (int)&uStack_14;
          piVar2[1] = (int)piStack_10;
          if (piStack_10 != (int *)0x0) {
            *piStack_10 = (int)piVar2;
          }
          piStack_10 = piVar2;
        }
        iStack_c = iStack_c + 1;
        iVar1 = local_20._4_4_;
        if (local_20._4_4_ != 0) {
          local_20 = 0;
          iVar3 = FUN_0055c050(param_1,param_2,&local_20);
          if (iVar3 != 0) {
            local_38.dwLowDateTime = (DWORD)local_20;
            local_38.dwHighDateTime = local_20._4_4_;
            local_40.dwLowDateTime = 0;
            local_40.dwHighDateTime = 0;
            BVar4 = FileTimeToLocalFileTime(&local_38,&local_40);
            if (BVar4 != 0) {
              local_30.wYear = 0;
              local_30.wMonth = 0;
              local_30.wDayOfWeek = 0;
              local_30.wDay = 0;
              local_30.wHour = 0;
              local_30.wMinute = 0;
              local_30.wSecond = 0;
              local_30.wMilliseconds = 0;
              BVar4 = FileTimeToSystemTime(&local_40,&local_30);
              if (BVar4 != 0) {
                iVar1 = FUN_00535ba0(iVar1,L"%02u.%02u.%04u %02u:%02u:%02u.%03u",
                                     (uint)local_30._4_4_ >> 0x10,(uint)local_30._0_4_ >> 0x10,
                                     (uint)local_30.wYear,(uint)local_30.wHour,
                                     (uint)local_30._8_4_ >> 0x10,(uint)local_30.wSecond,
                                     (uint)local_30._12_4_ >> 0x10);
                if (iVar1 != 0) {
                  FUN_0052dbd0(param_3 + 4);
                  piVar2 = (int *)(param_3 + 0xc);
                  if (piVar2 != (int *)0x0) {
                    iVar1 = *piVar2;
                    *piVar2 = iStack_c;
                    iStack_c = iVar1;
                  }
                  local_18 = FamRT::TSmallList0<FamRT::CUnicodeString>::vftable;
                  FUN_0052eaa0();
                  FUN_0052dba0();
                  return 1;
                }
              }
            }
          }
        }
      }
      local_18 = FamRT::TSmallList0<FamRT::CUnicodeString>::vftable;
      FUN_0052eaa0();
      FUN_0052dba0();
      return 0;
    }
  }
  return 0;
}

