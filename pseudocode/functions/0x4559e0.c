// rea decompile_all
// name: FUN_004559e0
// address: 0x4559e0
// body: available
// range: 0x4559e0-0x455b2e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004559e0(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  QModelIndex *pQVar4;
  int *in_ECX;
  undefined1 local_48 [8];
  undefined4 local_40;
  undefined4 local_3c;
  QModelIndex local_38 [16];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_38 + 0x34);
  (**(code **)(*in_ECX + 0x2c))(local_38,param_2,0,param_1);
  (**(code **)(*in_ECX + 0x2c))(&local_28,param_2 + -1,0,param_1);
  (**(code **)(*in_ECX + 0x2c))(&local_18,param_2 + 1,0,param_1);
  bVar1 = QModelIndex::isValid(local_38);
  if (bVar1) {
    iVar2 = QPersistentModelIndex::row((QPersistentModelIndex *)(in_ECX + 7));
    if (iVar2 == param_2) {
      bVar1 = QModelIndex::isValid((QModelIndex *)&local_18);
      if (bVar1) {
        puVar3 = (undefined4 *)FUN_0043e910(local_48,&local_18);
      }
      else {
        local_40 = DAT_0112dc78;
        puVar3 = &local_40;
        local_3c = DAT_0112dc7c;
      }
      FUN_00457480(*puVar3,puVar3[1]);
    }
    pQVar4 = QPersistentModelIndex::operator_class_QModelIndex_const_
                       ((QPersistentModelIndex *)(in_ECX + 5));
    bVar1 = QModelIndex::operator==(local_38,pQVar4);
    if (bVar1) {
      bVar1 = QModelIndex::isValid((QModelIndex *)&local_28);
      if (bVar1) {
        puVar3 = (undefined4 *)FUN_0043e910(local_48,&local_28);
      }
      else {
        local_40 = DAT_0112dc78;
        puVar3 = &local_40;
        local_3c = DAT_0112dc7c;
      }
      FUN_00457100(*puVar3,puVar3[1]);
    }
    FUN_00512a40(param_2);
    FUN_00457230(local_28,uStack_24,uStack_20,uStack_1c,local_18,uStack_14,uStack_10,uStack_c);
  }
  return;
}

