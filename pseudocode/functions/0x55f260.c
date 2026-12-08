// rea decompile_all
// name: FUN_0055f260
// address: 0x55f260
// body: available
// range: 0x55f260-0x55f348 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055f260(char *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 ***pppuVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 ***local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_20;
  uint uStack_1c;
  undefined4 ***local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b669d;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pcVar6 = param_1;
  do {
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  local_30 = (undefined4 ***)0x0;
  local_20 = 0;
  uStack_1c = 7;
  local_14 = param_1 + ((int)pcVar6 - (int)(param_1 + 1));
  FUN_0055efd0((int)pcVar6 - (int)(param_1 + 1));
  local_18 = &local_30;
  local_8 = 0;
  pcVar7 = param_1;
  if (param_1 != param_1 + ((int)pcVar6 - (int)(param_1 + 1))) {
    do {
      uVar3 = local_20;
      if (local_20 < uStack_1c) {
        pppuVar5 = &local_30;
        if (7 < uStack_1c) {
          pppuVar5 = local_30;
        }
        iVar1 = local_20 * 2;
        local_20 = local_20 + 1;
        *(short *)((int)pppuVar5 + iVar1) = (short)*pcVar7;
        *(undefined2 *)((int)pppuVar5 + uVar3 * 2 + 2) = 0;
      }
      else {
        param_1 = (char *)((uint)param_1 & 0xffffff00);
        FUN_0055e3f0(1,param_1,(short)*pcVar7);
      }
      pcVar7 = pcVar7 + 1;
    } while (pcVar7 != local_14);
  }
  FUN_0055eae0(uVar4);
  DAT_011283a4 = local_30;
  uRam011283a8 = uStack_2c;
  uRam011283ac = uStack_28;
  uRam011283b0 = uStack_24;
  _DAT_011283b4 = CONCAT44(uStack_1c,local_20);
  ExceptionList = local_10;
  return;
}

