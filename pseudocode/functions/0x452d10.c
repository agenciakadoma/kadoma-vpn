// rea decompile_all
// name: FUN_00452d10
// address: 0x452d10
// body: available
// range: 0x452d10-0x452e14 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00452d10(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *in_ECX;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  QModelIndex local_58 [16];
  QModelIndex local_48 [16];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  QModelIndex local_28 [16];
  QModelIndex local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  uVar7 = 0;
  if (in_ECX[2] != 0) {
    puVar3 = (uint *)FUN_00433ea0(in_ECX[2] + 4);
    uVar7 = *puVar3;
    if ((((uVar7 != 0) && (in_ECX[3] != 0)) && (param_1 != -1)) && (param_2 != -1)) {
      iVar1 = *in_ECX;
      uVar4 = QModelIndex::QModelIndex(local_48);
      (**(code **)(iVar1 + 0x2c))(local_28,param_1,0,uVar4);
      iVar1 = *in_ECX;
      uVar4 = QModelIndex::QModelIndex(local_58);
      (**(code **)(iVar1 + 0x2c))(local_18,param_2,0,uVar4);
      bVar2 = QModelIndex::isValid(local_28);
      uVar7 = CONCAT31(extraout_var,bVar2);
      if (bVar2) {
        bVar2 = QModelIndex::isValid(local_18);
        uVar7 = CONCAT31(extraout_var_00,bVar2);
        if (bVar2) {
          puVar5 = (undefined4 *)FUN_0043ecd0(local_30,local_18);
          puVar6 = (undefined4 *)FUN_0043ecd0(local_38,local_28);
          uVar4 = puVar5[1];
          uVar10 = *puVar5;
          uVar9 = puVar6[1];
          uVar8 = *puVar6;
          FUN_004521a0(uVar8,uVar9,uVar10,uVar4,param_3);
          uVar7 = FUN_0044c9c0(uVar8,uVar9,uVar10,uVar4,param_3);
          return uVar7;
        }
      }
    }
  }
  return uVar7 & 0xffffff00;
}

