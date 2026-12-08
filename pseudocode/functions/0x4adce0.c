// rea decompile_all
// name: FUN_004adce0
// address: 0x4adce0
// body: available
// range: 0x4adce0-0x4ade62 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_004adce0(QMenu *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  QString *pQVar1;
  QAction *this;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  QString local_38 [4];
  undefined4 *local_34;
  int local_30;
  code *local_2c;
  int local_28;
  int aiStack_24 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a7d30;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(aiStack_24 + 8);
  aiStack_24[0] = param_2;
  aiStack_24[1] = param_3;
  aiStack_24[2] = param_4;
  aiStack_24[3] = param_5;
  if (param_1 != (QMenu *)0x0) {
    piVar2 = aiStack_24;
    piVar4 = &DAT_010b9828;
    uVar5 = 0xc;
    do {
      if (*piVar2 != *piVar4) {
        ExceptionList = &local_10;
        pQVar1 = (QString *)FUN_004ec9d0(local_38,DAT_011299cc ^ (uint)(aiStack_24 + 8));
        local_8 = 0;
        this = QMenu::addAction(param_1,pQVar1);
        local_8 = 0xffffffff;
        QString::~QString(local_38);
        QKeySequence::QKeySequence((QKeySequence *)&local_34,0x2d,0,0,0);
        local_8 = 1;
        QAction::setShortcut(this,(QKeySequence *)&local_34);
        local_8 = 0xffffffff;
        QKeySequence::~QKeySequence((QKeySequence *)&local_34);
        local_28 = local_30;
        aiStack_24[0] = param_2;
        aiStack_24[1] = param_3;
        aiStack_24[2] = param_4;
        aiStack_24[3] = param_5;
        local_2c = triggered_exref;
        local_34 = (undefined4 *)FUN_0059547c(0x1c);
        if (local_34 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          *local_34 = 1;
          local_34[2] = local_28;
          local_34[3] = aiStack_24[0];
          local_34[4] = aiStack_24[1];
          local_34[5] = aiStack_24[2];
          local_34[1] = FUN_004b03e0;
          local_34[6] = aiStack_24[3];
          puVar3 = local_34;
        }
        QObject::connectImpl
                  ((QObject *)&local_30,(void **)this,(QObject *)&local_2c,(void **)this,
                   (QSlotObjectBase *)0x0,(ConnectionType)puVar3,(int *)0x1,(QMetaObject *)0x0);
        local_8 = 2;
        if ((local_30 != 0) &&
           (bVar6 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30), bVar6)) {
          QMetaObject::Connection::~Connection((Connection *)&local_30);
          ExceptionList = local_10;
          return 1;
        }
        QMetaObject::Connection::~Connection((Connection *)&local_30);
        ExceptionList = local_10;
        return 0;
      }
      piVar2 = piVar2 + 1;
      piVar4 = piVar4 + 1;
      bVar6 = 3 < uVar5;
      uVar5 = uVar5 - 4;
    } while (bVar6);
  }
  return 0;
}

