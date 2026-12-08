// rea decompile_all
// name: FUN_004ded40
// address: 0x4ded40
// body: available
// range: 0x4ded40-0x4defbe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_004ded40(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  QMetaObject *pQVar4;
  undefined4 *puVar5;
  int *piVar6;
  void **in_ECX;
  void **ppvVar7;
  undefined1 auStack_ba [2];
  int local_98;
  undefined1 local_94 [56];
  undefined **local_5c;
  QString local_58 [20];
  code *local_44;
  undefined4 local_40;
  undefined8 local_3c;
  undefined8 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ae239;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_58 + 0x54);
  ExceptionList = &local_10;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_24 = &local_3c;
    local_3c = CONCAT44(param_3,param_2);
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e7d18,0,2);
  }
  memset(local_94,0,0x50);
  FUN_0043dc20();
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  cVar1 = FUN_0056a160(param_2);
  if (cVar1 == '\0') {
    *param_1 = DAT_01130194;
    goto LAB_004def87;
  }
  local_3c = 0;
  iVar3 = FUN_00595419(0xa0);
  local_8._0_1_ = 1;
  if (iVar3 != 0) {
    FUN_004da340(auStack_ba + -6);
    FUN_004dafa0(local_94);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_0043d790();
  ppvVar7 = (void **)local_3c;
  local_8._0_1_ = 2;
  if ((void **)local_3c == (void **)0x0) {
LAB_004def78:
    *param_1 = DAT_01130194;
  }
  else {
    local_44 = FUN_0051c6d0;
    local_40 = 0;
    pQVar4 = (QMetaObject *)FUN_00442890();
    puVar5 = (undefined4 *)FUN_0059547c();
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 1;
      puVar5[1] = FUN_004e3290;
      puVar5[3] = param_2;
      puVar5[2] = in_ECX;
      puVar5[4] = param_3;
    }
    QObject::connectImpl
              ((QObject *)&local_98,ppvVar7,(QObject *)&local_44,in_ECX,(QSlotObjectBase *)0x0,
               (ConnectionType)puVar5,(int *)0x2,pQVar4);
    local_8 = CONCAT31(local_8._1_3_,3);
    if ((local_98 == 0) ||
       (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_98), !bVar2)) {
      iVar3 = -1;
    }
    else {
      iVar3 = 0;
    }
    local_8._0_1_ = 2;
    QMetaObject::Connection::~Connection((Connection *)&local_98);
    if (iVar3 == -1) goto LAB_004def78;
    if (local_3c._4_4_ != 0) {
      iVar3 = local_3c._4_4_;
      piVar6 = (int *)FUN_00433eb0(local_3c._4_4_,ppvVar7);
      LOCK();
      *piVar6 = *piVar6 + 1;
      UNLOCK();
      piVar6 = (int *)FUN_00433eb0(iVar3 + 4);
      LOCK();
      *piVar6 = *piVar6 + 1;
      UNLOCK();
    }
    FUN_004e1500(ppvVar7);
    FUN_004da580();
  }
  FUN_0043bbf0();
LAB_004def87:
  local_5c = FamRT::CUniversalString::vftable;
  QString::~QString(local_58);
  FUN_0043bc80();
  ExceptionList = local_10;
  return param_1;
}

