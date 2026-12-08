// rea decompile_all
// name: FUN_004ae140
// address: 0x4ae140
// body: available
// range: 0x4ae140-0x4ae2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_004ae140(QMenu *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7)

{
  QString *pQVar1;
  QAction *pQVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  QString local_38 [4];
  int local_34;
  int local_30;
  int local_2c;
  code *local_28;
  int local_24 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a7e17;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_24 + 8);
  local_30 = param_6;
  local_34 = param_7;
  local_24[0] = param_2;
  local_24[1] = param_3;
  local_24[2] = param_4;
  local_24[3] = param_5;
  if (param_1 != (QMenu *)0x0) {
    piVar4 = local_24;
    piVar5 = &DAT_010b9828;
    uVar6 = 0xc;
    do {
      if (*piVar4 != *piVar5) {
        if (param_6 == 0 && param_7 == 0) {
          return 0;
        }
        ExceptionList = &local_10;
        pQVar1 = (QString *)FUN_004ecaa0(local_38,DAT_011299cc ^ (uint)(local_24 + 8));
        local_8 = 0;
        pQVar2 = QMenu::addAction(param_1,pQVar1);
        local_8 = 0xffffffff;
        QString::~QString(local_38);
        if (pQVar2 == (QAction *)0x0) {
          ExceptionList = local_10;
          return 0;
        }
        local_28 = triggered_exref;
        puVar3 = (undefined4 *)FUN_0059547c(0x20);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          *puVar3 = 1;
          puVar3[1] = FUN_004b0570;
          puVar3[2] = param_2;
          puVar3[3] = param_3;
          puVar3[4] = param_4;
          puVar3[5] = param_5;
          puVar3[6] = local_30;
          puVar3[7] = local_34;
        }
        QObject::connectImpl
                  ((QObject *)&local_2c,(void **)pQVar2,(QObject *)&local_28,(void **)pQVar2,
                   (QSlotObjectBase *)0x0,(ConnectionType)puVar3,(int *)0x1,(QMetaObject *)0x0);
        local_8 = 1;
        if ((local_2c != 0) &&
           (bVar7 = QMetaObject::Connection::isConnected_helper((Connection *)&local_2c), bVar7)) {
          QMetaObject::Connection::~Connection((Connection *)&local_2c);
          ExceptionList = local_10;
          return 1;
        }
        QMetaObject::Connection::~Connection((Connection *)&local_2c);
        ExceptionList = local_10;
        return 0;
      }
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
      bVar7 = 3 < uVar6;
      uVar6 = uVar6 - 4;
    } while (bVar7);
  }
  return 0;
}

