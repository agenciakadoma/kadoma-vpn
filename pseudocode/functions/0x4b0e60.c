// rea decompile_all
// name: FUN_004b0e60
// address: 0x4b0e60
// body: available
// range: 0x4b0e60-0x4b10c8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b0e60(undefined4 param_1,QString param_2,QString param_3,undefined4 param_4,
                 undefined4 param_5,char param_6)

{
  bool bVar1;
  QWidget *this;
  QString *pQVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int local_30;
  QString local_2c [4];
  undefined4 local_28;
  uint local_24;
  code *local_20;
  undefined4 local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a8417;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_28 = 0;
  local_8 = 0;
  local_30 = FUN_00595419(0xb0,&DAT_010bba89,local_14);
  local_8._0_1_ = 2;
  if (local_30 == 0) {
    this = (QWidget *)0x0;
  }
  else {
    this = (QWidget *)FUN_004b1a10(param_1,1);
  }
  local_8._0_1_ = 1;
  if (this == (QWidget *)0x0) goto LAB_004b109c;
  QWidget::setAttribute(this,0x37,true);
  FUN_004b38b0(&param_2);
  QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)&local_24,"Confirm action",0);
  local_28 = 4;
  local_8._0_1_ = 3;
  FUN_004b3880(&local_24);
  local_8 = CONCAT31(local_8._1_3_,1);
  QString::~QString((QString *)&local_24);
  FUN_004b36c0(&param_3);
  if (param_6 == '\0') {
    QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)local_2c,"Yes",0);
    pQVar2 = local_2c;
    local_24 = 0xe;
  }
  else {
    pQVar2 = (QString *)QString::QString((QString *)&local_30,&param_2);
    local_24 = 5;
  }
  QString::QString(local_18,pQVar2);
  local_8 = 5;
  if ((local_24 & 2) != 0) {
    local_24 = local_24 & 0xfffffffd;
    QString::~QString(local_2c);
  }
  local_8._0_1_ = 6;
  if ((local_24 & 1) != 0) {
    QString::~QString((QString *)&local_30);
  }
  FUN_004b3660(local_18);
  uVar5 = 0xffffffff;
  QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)&local_24,"No",0);
  local_8._0_1_ = 7;
  FUN_004b3690(&local_24);
  local_8._0_1_ = 6;
  QString::~QString((QString *)&local_24);
  FUN_004b32c0(uVar5);
  FUN_004b31d0();
  uVar5 = param_4;
  local_28 = param_5;
  local_20 = finished_exref;
  local_1c = 0;
  puVar3 = (undefined4 *)FUN_0059547c(0x10);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = 1;
    puVar3[1] = FUN_004b14e0;
    puVar3[2] = uVar5;
    puVar3[3] = local_28;
  }
  QObject::connectImpl
            ((QObject *)&local_24,(void **)this,(QObject *)&local_20,(void **)this,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar3,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,8);
  if (local_24 == 0) {
LAB_004b1074:
    iVar4 = -1;
  }
  else {
    bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_24);
    if (!bVar1) goto LAB_004b1074;
    iVar4 = 0;
  }
  local_8._0_1_ = 6;
  QMetaObject::Connection::~Connection((Connection *)&local_24);
  if (iVar4 != -1) {
    (**(code **)(*(int *)this + 0xb4))();
  }
  QString::~QString(local_18);
LAB_004b109c:
  QString::~QString(&param_2);
  QString::~QString(&param_3);
  ExceptionList = local_10;
  return;
}

