// rea decompile_all
// name: FUN_00448960
// address: 0x448960
// body: available
// range: 0x448960-0x448a29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00448960(int param_1,int param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  QModelIndex *pQVar3;
  int iVar4;
  undefined3 extraout_var_00;
  QAbstractItemModel *in_ECX;
  QModelIndex local_48 [16];
  QModelIndex local_38 [8];
  int local_30;
  int local_2c;
  undefined1 local_28 [16];
  int *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_30 = param_1;
    local_18 = &local_30;
    local_2c = param_2;
    local_14 = 0;
    local_10 = 8;
    local_c = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005d9950,0,2,local_28);
  }
  uVar2 = 0;
  if (param_1 != 0 || param_2 != 0) {
    FUN_004482e0(local_48,param_1,param_2);
    bVar1 = QModelIndex::isValid(local_48);
    uVar2 = CONCAT31(extraout_var,bVar1);
    if (bVar1) {
      pQVar3 = (QModelIndex *)QModelIndex::QModelIndex(local_38);
      iVar4 = QModelIndex::row(local_48);
      QAbstractItemModel::removeRow(in_ECX,iVar4,pQVar3);
      return CONCAT31(extraout_var_00,1);
    }
  }
  return uVar2 & 0xffffff00;
}

