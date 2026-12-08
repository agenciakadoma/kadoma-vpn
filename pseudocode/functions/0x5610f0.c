// rea decompile_all
// name: FUN_005610f0
// address: 0x5610f0
// body: available
// range: 0x5610f0-0x5611bc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005610f0(FILE *param_1)

{
  byte bVar1;
  char *pcVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  byte *pbVar6;
  bool bVar7;
  byte local_88 [128];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_88 + 0x84);
  pcVar2 = fgets((char *)local_88,0x80,param_1);
  if (pcVar2 != (char *)0x0) {
    pbVar3 = &DAT_010b9a2c;
    pbVar6 = local_88;
    do {
      bVar1 = *pbVar6;
      bVar7 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_00561153:
        uVar4 = -(uint)bVar7 | 1;
        goto LAB_00561158;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar7 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_00561153;
      pbVar6 = pbVar6 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_00561158:
    if (uVar4 == 0) {
      iVar5 = FUN_00561320(param_1,&DAT_010b9a38,(undefined4 *)(in_ECX + 0x1c));
      if (iVar5 != 1) {
        *(undefined4 *)(in_ECX + 0x1c) = 0xffffffff;
        return;
      }
      iVar5 = FUN_00561320(param_1,&DAT_010b9a38,(undefined4 *)(in_ECX + 0x20));
      if (iVar5 != 1) {
        *(undefined4 *)(in_ECX + 0x20) = 0;
      }
    }
  }
  return;
}

