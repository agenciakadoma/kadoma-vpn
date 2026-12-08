// rea decompile_all
// name: FUN_00533860
// address: 0x533860
// body: available
// range: 0x533860-0x5339cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00533860(uint param_1,short *param_2)

{
  short sVar1;
  ushort uVar2;
  ushort *puVar3;
  int in_ECX;
  ushort *puVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b5e40;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(int *)(in_ECX + 0x28) != 0) && (param_2 != (short *)0x0)) {
    if (param_1 >> 0x18 == 3) {
      psVar5 = param_2;
      do {
        sVar1 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar1 != 0);
      iVar6 = (int)psVar5 - (int)(param_2 + 1) >> 1;
      puVar3 = (ushort *)FUN_00533b00(iVar6 * 2 + 2,param_1);
      if (puVar3 != (ushort *)0x0) {
        if (iVar6 != 0) {
          puVar4 = puVar3;
          iVar7 = iVar6;
          do {
            uVar2 = *(ushort *)(((int)param_2 - (int)puVar3) + (int)puVar4);
            *puVar4 = uVar2 << 8 | uVar2 >> 8;
            iVar7 = iVar7 + -1;
            puVar4 = puVar4 + 1;
          } while (iVar7 != 0);
        }
        puVar3[iVar6] = 0x100;
        ExceptionList = local_10;
        return 1;
      }
    }
    else if (param_1 >> 0x18 == 0xe) {
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      iVar7 = FUN_00532dd0(param_2,&local_1c,0xfde9,DAT_011299cc ^ (int)register0x00000010 - 4U);
      iVar6 = local_14;
      if (iVar7 == 0) {
        if (local_14 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        local_8 = 0;
      }
      else {
        if ((local_14 != 0) && (iVar7 = FUN_00533000(local_14,local_1c,param_1,0), iVar7 != 0)) {
          local_8 = 2;
          (*DAT_0112dc2c)(iVar6);
          ExceptionList = local_10;
          return 1;
        }
        local_8 = 1;
        if (iVar6 == 0) {
          ExceptionList = local_10;
          return 0;
        }
      }
      (*DAT_0112dc2c)(iVar6);
    }
  }
  ExceptionList = local_10;
  return 0;
}

