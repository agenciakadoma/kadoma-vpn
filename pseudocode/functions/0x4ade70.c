// rea decompile_all
// name: FUN_004ade70
// address: 0x4ade70
// body: available
// range: 0x4ade70-0x4adfb1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004ade70(QMenu *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  QString *pQVar3;
  QAction *pQVar4;
  undefined4 *puVar5;
  QString local_28 [4];
  int local_24;
  code *local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a7d77;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  if ((((param_1 != (QMenu *)0x0) && (param_2 != 0)) &&
      (cVar1 = FUN_0057c7c0(local_14), cVar1 != '\0')) &&
     (FUN_0056ed90(&local_1c), local_1c != 0 || local_18 != 0)) {
    pQVar3 = (QString *)FUN_004eca10(local_28);
    local_8 = 0;
    pQVar4 = QMenu::addAction(param_1,pQVar3);
    local_8 = 0xffffffff;
    QString::~QString(local_28);
    local_20 = triggered_exref;
    puVar5 = (undefined4 *)FUN_0059547c(0x10);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 1;
      puVar5[1] = FUN_004b0110;
      puVar5[2] = local_1c;
      puVar5[3] = local_18;
    }
    QObject::connectImpl
              ((QObject *)&local_24,(void **)pQVar4,(QObject *)&local_20,(void **)pQVar4,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar5,(int *)0x1,(QMetaObject *)0x0);
    local_8 = 1;
    if ((local_24 != 0) &&
       (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_24), bVar2)) {
      QMetaObject::Connection::~Connection((Connection *)&local_24);
      ExceptionList = local_10;
      return 1;
    }
    QMetaObject::Connection::~Connection((Connection *)&local_24);
  }
  ExceptionList = local_10;
  return 0;
}

