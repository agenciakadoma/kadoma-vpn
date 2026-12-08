// rea decompile_all
// name: FUN_0052b3b0
// address: 0x52b3b0
// body: available
// range: 0x52b3b0-0x52b51a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0052b3b0(int param_1,undefined4 *param_2,short *param_3)

{
  byte *pbVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  
  psVar3 = (short *)*param_2;
  sVar2 = *param_3;
  if (sVar2 != 0) {
    if ((sVar2 != 1) && (sVar2 != 2)) {
      if (sVar2 != 4) {
        if (sVar2 == 10) {
          **(undefined1 **)(param_1 + 0x1e4) = 10;
          *(short *)(*(int *)(param_1 + 0x1e4) + 2) = param_3[1];
          *psVar3 = 9;
          iVar4 = FUN_00524400(param_1,param_3);
          if (iVar4 < 0) {
            return iVar4;
          }
          return 0;
        }
        if ((sVar2 != *psVar3) && (iVar4 = FUN_00527710(param_1), iVar4 < 0)) {
          return iVar4;
        }
        if (*(int *)(param_1 + 0x1e4) == 0) {
          iVar4 = FUN_0052c6f0(param_1,param_3);
          if (iVar4 < 0) {
            return iVar4;
          }
          *param_2 = param_3;
        }
        iVar4 = FUN_00524400(param_1,param_3);
        return iVar4;
      }
      **(undefined1 **)(param_1 + 0x1e4) = 6;
      *(short *)(*(int *)(param_1 + 0x1e4) + 2) = param_3[1];
      pbVar1 = (byte *)(*(int *)(param_1 + 0x1e4) + 1);
      *pbVar1 = *pbVar1 | 8;
      iVar4 = FUN_00524400(param_1,param_3);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = FUN_00527710(param_1);
      if (iVar4 < 0) {
        return iVar4;
      }
      if (*(int *)(param_1 + 0x1e4) == 0) {
        *param_2 = &DAT_010ac9b0;
        return 0;
      }
      *param_3 = 8;
      *param_2 = param_3;
      return 0;
    }
    iVar4 = FUN_00527710(param_1);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_0052c6f0(param_1,param_3);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_00524400(param_1,param_3);
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  iVar4 = FUN_00527710(param_1);
  if (-1 < iVar4) {
    *param_2 = &DAT_010ac9b0;
    iVar4 = 0;
  }
  return iVar4;
}

