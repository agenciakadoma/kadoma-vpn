// rea decompile_all
// name: FUN_00456680
// address: 0x456680
// body: available
// range: 0x456680-0x4567a2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00456680(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *in_ECX;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_78 [16];
  QModelIndex local_68 [16];
  QModelIndex local_58 [16];
  QModelIndex local_48 [16];
  undefined1 local_38 [8];
  undefined1 local_30 [4];
  int local_2c;
  QModelIndex local_28 [16];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  local_2c = param_1;
  if (((in_ECX[2] != 0) && (piVar2 = (int *)FUN_00433ea0(in_ECX[2] + 4), *piVar2 != 0)) &&
     (in_ECX[3] != 0)) {
    iVar4 = *in_ECX;
    uVar3 = QModelIndex::QModelIndex(local_48);
    iVar4 = (**(code **)(iVar4 + 0x38))(uVar3);
    if (((iVar4 != 0) && (local_2c != -1)) && (param_2 != -1)) {
      iVar4 = *in_ECX;
      uVar3 = QModelIndex::QModelIndex(local_58);
      (**(code **)(iVar4 + 0x2c))(&local_18,local_2c,0,uVar3);
      iVar4 = *in_ECX;
      uVar3 = QModelIndex::QModelIndex(local_68);
      (**(code **)(iVar4 + 0x2c))(local_28,param_2,0,uVar3);
      bVar1 = QModelIndex::isValid((QModelIndex *)&local_18);
      if ((bVar1) && (bVar1 = QModelIndex::isValid(local_28), bVar1)) {
        puVar5 = (undefined4 *)FUN_00453720(local_78,local_2c,0);
        local_18 = *puVar5;
        uStack_14 = puVar5[1];
        uStack_10 = puVar5[2];
        uStack_c = puVar5[3];
        puVar5 = (undefined4 *)FUN_0043ecd0(local_30,local_28);
        puVar6 = (undefined4 *)FUN_0043ecd0(local_38,&local_18);
        uVar3 = puVar5[1];
        uVar9 = *puVar5;
        uVar8 = puVar6[1];
        uVar7 = *puVar6;
        FUN_004521a0(uVar7,uVar8,uVar9,uVar3);
        FUN_0044fd60(uVar7,uVar8,uVar9,uVar3);
      }
    }
  }
  return;
}

