// rea decompile_all
// name: FUN_00476470
// address: 0x476470
// body: available
// range: 0x476470-0x476658 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00476470(QObject *param_1,void **param_2)

{
  bool bVar1;
  uint uVar2;
  QStandardItemModel *in_ECX;
  undefined4 *puVar3;
  int iVar4;
  int local_4c;
  code *local_48;
  code *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  QStandardItemModel *local_38;
  undefined1 local_34 [16];
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a01cb;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  local_38 = in_ECX;
  local_14 = uVar2;
  QStandardItemModel::QStandardItemModel(in_ECX,param_1);
  local_8 = 0;
  *(undefined ***)in_ECX = CTypingModel::vftable;
  FUN_00568c80(in_ECX + 8);
  *(code **)(in_ECX + 0x10) = shared_null_exref;
  local_8._0_1_ = 1;
  if (param_1 == (QObject *)0x0) {
    ExceptionList = local_10;
    return;
  }
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_3c = *(undefined4 *)(in_ECX + 8);
    local_38 = *(QStandardItemModel **)(in_ECX + 0xc);
    local_24 = &local_3c;
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005dad70,0,2,local_34);
  }
  local_48 = FUN_004770a0;
  local_44 = FUN_005696e0;
  local_40 = 0;
  local_38 = (QStandardItemModel *)FUN_0059547c(0xc,uVar2);
  if (local_38 == (QStandardItemModel *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_38 = 1;
    *(code **)((int)local_38 + 4) = FUN_00476f40;
    *(code **)((int)local_38 + 8) = local_48;
    puVar3 = (undefined4 *)local_38;
  }
  QObject::connectImpl
            ((QObject *)&local_4c,param_2,(QObject *)&local_44,(void **)in_ECX,
             (QSlotObjectBase *)&local_48,(ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,3);
  if ((local_4c == 0) ||
     (bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_4c), !bVar1)) {
    iVar4 = -1;
  }
  else {
    iVar4 = 0;
  }
  local_8._0_1_ = 1;
  QMetaObject::Connection::~Connection((Connection *)&local_4c);
  if (iVar4 != -1) {
    local_48 = FUN_00476fb0;
    local_44 = FUN_0051b1a0;
    local_40 = 0;
    local_38 = (QStandardItemModel *)FUN_0059547c(0xc);
    if (local_38 == (QStandardItemModel *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *(undefined4 *)local_38 = 1;
      *(code **)((int)local_38 + 4) = FUN_00476ee0;
      *(code **)((int)local_38 + 8) = local_48;
      puVar3 = (undefined4 *)local_38;
    }
    QObject::connectImpl
              ((QObject *)&local_4c,(void **)&DAT_0112dff8,(QObject *)&local_44,(void **)in_ECX,
               (QSlotObjectBase *)&local_48,(ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,4);
    if (local_4c != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_4c);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_4c);
  }
  ExceptionList = local_10;
  return;
}

