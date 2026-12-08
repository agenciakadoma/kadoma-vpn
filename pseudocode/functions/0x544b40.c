// rea decompile_all
// name: FUN_00544b40
// address: 0x544b40
// body: available
// range: 0x544b40-0x544cd5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00544b40(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_20;
  undefined **local_18;
  undefined4 uStack_14;
  int *piStack_10;
  int iStack_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_3 != 0) {
    local_20 = 0;
    FUN_00531dd0();
    iVar1 = FUN_0055beb0(param_1,param_2,&local_20);
    if (iVar1 != 0) {
      uStack_14 = 0;
      piStack_10 = (int *)0x0;
      iStack_c = 0;
      local_18 = FamRT::TSmallList0<FamRT::CUnicodeString>::vftable;
      FUN_0052db90();
      iStack_c = 0;
      local_18 = FamRT::TSmallList1<FamRT::CUnicodeString>::vftable;
      uVar2 = FUN_00532950();
      uVar4 = 0;
      if (uVar2 != 0) {
        do {
          uVar5 = FUN_00532880(uVar4);
          piVar3 = (int *)FUN_00595419(0x18,&DAT_010bba89);
          if (piVar3 == (int *)0x0) {
LAB_00544ca4:
            local_18 = FamRT::TSmallList0<FamRT::CUnicodeString>::vftable;
            FUN_0052eaa0();
            FUN_0052dba0();
            FUN_00531e00();
            return 0;
          }
          *piVar3 = (int)piVar3;
          piVar3[1] = (int)piVar3;
          FUN_0052e7b0();
          if (piVar3 == (int *)piVar3[1]) {
            *piVar3 = (int)&uStack_14;
            piVar3[1] = (int)piStack_10;
            if (piStack_10 != (int *)0x0) {
              *piStack_10 = (int)piVar3;
            }
            piStack_10 = piVar3;
          }
          iStack_c = iStack_c + 1;
          if ((piVar3 + 2 == (int *)0x0) ||
             (iVar1 = FUN_00535c30(piVar3 + 2,L"%llu (0x%016llX)",uVar5,uVar5), iVar1 == 0))
          goto LAB_00544ca4;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar2);
      }
      FUN_0052dbd0(param_3 + 4);
      piVar3 = (int *)(param_3 + 0xc);
      if (piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        *piVar3 = iStack_c;
        iStack_c = iVar1;
      }
      local_18 = FamRT::TSmallList0<FamRT::CUnicodeString>::vftable;
      FUN_0052eaa0();
      FUN_0052dba0();
      FUN_00531e00();
      return 1;
    }
    FUN_00531e00();
  }
  return 0;
}

