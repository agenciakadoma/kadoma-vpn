// rea decompile_all
// name: FUN_0045b310
// address: 0x45b310
// body: available
// range: 0x45b310-0x45b4cc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QTextCursor * FUN_0045b310(QTextCursor *param_1,int param_2)

{
  bool bVar1;
  QTextDocument *pQVar2;
  int iVar3;
  short *psVar4;
  int in_ECX;
  undefined1 *puVar5;
  MoveMode MVar6;
  undefined1 local_26 [2];
  short local_24;
  short local_22;
  QTextCursor *local_20;
  QTextCursor local_1c [4];
  short local_18 [2];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059c827;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 10);
  ExceptionList = &local_10;
  local_20 = param_1;
  if ((*(QQuickTextDocument **)(in_ECX + 8) == (QQuickTextDocument *)0x0) ||
     (pQVar2 = QQuickTextDocument::textDocument(*(QQuickTextDocument **)(in_ECX + 8)),
     pQVar2 == (QTextDocument *)0x0)) {
    QTextCursor::QTextCursor(param_1);
  }
  else {
    QTextCursor::QTextCursor(local_1c,pQVar2);
    local_8 = 0;
    QTextCursor::setPosition(local_1c,param_2,0);
    iVar3 = QTextCursor::position(local_1c);
    while (0 < iVar3) {
      QTextCursor::position(local_1c);
      puVar5 = local_26;
      pQVar2 = QTextCursor::document(local_1c);
      psVar4 = (short *)QTextDocument::characterAt(pQVar2,(int)puVar5);
      local_18[0] = *psVar4;
      bVar1 = QChar::isSpace((QChar *)local_18);
      if (((bVar1) || (QChar::QChar((QChar *)&local_22,10), local_18[0] == local_22)) ||
         (QChar::QChar((QChar *)&local_24,9), local_18[0] == local_24)) break;
      QTextCursor::movePosition(local_1c,7,0,1);
      iVar3 = QTextCursor::position(local_1c);
    }
    QTextCursor::QTextCursor((QTextCursor *)&local_20,local_1c);
    local_8 = CONCAT31(local_8._1_3_,1);
    while( true ) {
      QTextCursor::position((QTextCursor *)&local_20);
      puVar5 = local_26;
      pQVar2 = QTextCursor::document((QTextCursor *)&local_20);
      psVar4 = (short *)QTextDocument::characterAt(pQVar2,(int)puVar5);
      local_18[0] = *psVar4;
      bVar1 = QChar::isSpace((QChar *)local_18);
      if (((bVar1) || (QChar::QChar((QChar *)&local_24,10), local_18[0] == local_24)) ||
         (QChar::QChar((QChar *)&local_22,9), local_18[0] == local_22)) break;
      QTextCursor::movePosition((QTextCursor *)&local_20,0x11,0,1);
    }
    MVar6 = 1;
    iVar3 = QTextCursor::position((QTextCursor *)&local_20);
    QTextCursor::setPosition(local_1c,iVar3,MVar6);
    QTextCursor::QTextCursor(param_1,local_1c);
    QTextCursor::~QTextCursor((QTextCursor *)&local_20);
    QTextCursor::~QTextCursor(local_1c);
  }
  ExceptionList = local_10;
  return param_1;
}

