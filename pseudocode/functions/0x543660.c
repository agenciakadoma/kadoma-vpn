// rea decompile_all
// name: FUN_00543660
// address: 0x543660
// body: available
// range: 0x543660-0x5437ba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00543660(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_38 [8];
  undefined **local_18;
  undefined4 uStack_14;
  int *piStack_10;
  int iStack_c;
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_38 + 0xd);
  if (param_3 == 0) {
    return 0;
  }
  uStack_14 = 0;
  piStack_10 = (int *)0x0;
  iStack_c = 0;
  local_18 = FamRT::TSmallList0<FamRT::CUnicodeString>::vftable;
  FUN_0052db90();
  iStack_c = 0;
  local_18 = FamRT::TSmallList1<FamRT::CUnicodeString>::vftable;
  piVar1 = (int *)FUN_00595419(0x18,&DAT_010bba89);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
    FUN_0052e7b0();
    if (piVar1 == (int *)piVar1[1]) {
      *piVar1 = (int)&uStack_14;
      piVar1[1] = (int)piStack_10;
      if (piStack_10 != (int *)0x0) {
        *piStack_10 = (int)piVar1;
      }
      piStack_10 = piVar1;
    }
    iStack_c = iStack_c + 1;
    if (piVar1 != (int *)0xfffffff8) {
      local_38[0] = 0;
      iVar2 = FUN_0055bd60(param_1,param_2,local_38);
      if (iVar2 != 0) {
        FUN_0052e030(local_38[0]);
        uVar4 = 0xffffffff;
        uVar3 = FUN_0052e1f0(0xffffffff);
        iVar2 = FUN_0052eba0(uVar3,uVar4);
        if (iVar2 != 0) {
          FUN_0052e070();
          FUN_0052dbd0(param_3 + 4);
          piVar1 = (int *)(param_3 + 0xc);
          if (piVar1 != (int *)0x0) {
            iVar2 = *piVar1;
            *piVar1 = iStack_c;
            iStack_c = iVar2;
          }
          local_18 = FamRT::TSmallList0<FamRT::CUnicodeString>::vftable;
          FUN_0052eaa0();
          FUN_0052dba0();
          return 1;
        }
        FUN_0052e070();
      }
    }
  }
  local_18 = FamRT::TSmallList0<FamRT::CUnicodeString>::vftable;
  FUN_0052eaa0();
  FUN_0052dba0();
  return 0;
}

