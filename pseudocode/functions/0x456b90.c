// rea decompile_all
// name: FUN_00456b90
// address: 0x456b90
// body: available
// range: 0x456b90-0x456c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00456b90(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  QModelIndex *pQVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  QModelIndex local_74 [16];
  undefined1 local_64 [16];
  QModelIndex local_54 [20];
  QPersistentModelIndex *local_40;
  int local_3c;
  QPersistentModelIndex local_38 [4];
  undefined1 local_34 [16];
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059bb7e;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  local_14 = uVar1;
  if (param_1 < 0) {
    pQVar3 = (QModelIndex *)QModelIndex::QModelIndex(local_74);
  }
  else {
    iVar4 = *in_ECX;
    uVar2 = QModelIndex::QModelIndex(local_54);
    pQVar3 = (QModelIndex *)(**(code **)(iVar4 + 0x2c))(local_64,param_1,0,uVar2,uVar1);
  }
  QPersistentModelIndex::QPersistentModelIndex(local_38,pQVar3);
  local_40 = (QPersistentModelIndex *)(in_ECX + 7);
  local_8 = 0;
  iVar4 = QPersistentModelIndex::row(local_40);
  iVar5 = QPersistentModelIndex::row(local_38);
  if (iVar5 != iVar4) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_24 = &local_3c;
      local_3c = param_1;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005d9f68,0,2,local_34);
    }
    QPersistentModelIndex::operator=(local_40,local_38);
    FUN_00512a00();
  }
  QPersistentModelIndex::~QPersistentModelIndex(local_38);
  ExceptionList = local_10;
  return;
}

