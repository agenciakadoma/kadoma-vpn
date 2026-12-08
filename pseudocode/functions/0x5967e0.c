// rea decompile_all
// name: FUN_005967e0
// address: 0x5967e0
// body: available
// range: 0x5967e0-0x596923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005967e0(int param_1,int param_2,undefined2 param_3,int param_4,short *param_5)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  short *psVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_2 == 0) {
    return 0;
  }
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_0052e7b0();
  iVar2 = FUN_0052eca0(param_2);
  if (iVar2 != 0) {
    local_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0052e7b0();
    if ((param_4 == 0) || (iVar2 = FUN_0052eca0(param_4), iVar2 != 0)) {
      local_10 = 0;
      FUN_0052f690();
      if (param_5 == (short *)0x0) {
LAB_005968ab:
        FUN_0052f180(&local_20);
        *(undefined2 *)(in_ECX + 0x18) = param_3;
        FUN_0052f180(&local_30);
        FUN_0052fb80(&local_10);
        if ((param_1 == 0) || (iVar2 = FUN_005969d0(), iVar2 == 0)) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
        *(undefined4 *)(in_ECX + 0x34) = uVar3;
        FUN_0052f280();
        FUN_0052e7d0();
        FUN_0052e7d0();
        return 1;
      }
      psVar4 = param_5;
      do {
        sVar1 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar1 != 0);
      if (((int)psVar4 - (int)(param_5 + 1) >> 1 == 0) ||
         (iVar2 = FUN_0052fab0(param_5), iVar2 != 0)) goto LAB_005968ab;
      FUN_0052f280();
    }
    FUN_0052e7d0();
  }
  FUN_0052e7d0();
  return 0;
}

