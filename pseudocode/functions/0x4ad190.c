// rea decompile_all
// name: FUN_004ad190
// address: 0x4ad190
// body: available
// range: 0x4ad190-0x4ad2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_004ad190(QMenu *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  QString *pQVar3;
  QAction *pQVar4;
  undefined4 *puVar5;
  int iVar6;
  QString local_30 [4];
  QString local_2c [4];
  QString local_28 [4];
  QString local_24 [4];
  int local_20;
  code *local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a7b20;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  if ((param_1 == (QMenu *)0x0) || (param_2 == 0)) {
    return false;
  }
  ExceptionList = &local_10;
  local_14 = uVar2;
  FUN_0056eec0(local_18);
  local_8 = 0;
  pQVar3 = (QString *)FUN_004ec890(local_30,uVar2);
  local_8._0_1_ = 1;
  pQVar4 = QMenu::addAction(param_1,pQVar3);
  QString::~QString(local_30);
  QString::QString(local_2c,local_18);
  QString::QString(local_28,local_2c);
  local_1c = triggered_exref;
  local_8 = CONCAT31(local_8._1_3_,3);
  puVar5 = (undefined4 *)FUN_0059547c(0xc);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    QString::QString(local_24,local_28);
    *puVar5 = 1;
    puVar5[1] = FUN_004aff00;
    QString::QString((QString *)(puVar5 + 2),local_24);
    QString::~QString(local_24);
  }
  QObject::connectImpl
            ((QObject *)&local_20,(void **)pQVar4,(QObject *)&local_1c,(void **)pQVar4,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar5,(int *)0x1,(QMetaObject *)0x0);
  QString::~QString(local_28);
  QString::~QString(local_2c);
  local_8 = CONCAT31(local_8._1_3_,4);
  if ((local_20 == 0) ||
     (bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_20), !bVar1)) {
    iVar6 = -1;
  }
  else {
    iVar6 = 0;
  }
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  QString::~QString(local_18);
  ExceptionList = local_10;
  return iVar6 != -1;
}

