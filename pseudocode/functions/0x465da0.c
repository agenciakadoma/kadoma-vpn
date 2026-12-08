// rea decompile_all
// name: FUN_00465da0
// address: 0x465da0
// body: available
// range: 0x465da0-0x465f10 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QStringList * FUN_00465da0(QStringList *param_1,QString *param_2)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  QChar *pQVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 local_24 [2];
  undefined1 local_22 [2];
  QStringList *local_20;
  undefined4 local_1c;
  code *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059e5af;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_22 + 0x1e);
  ExceptionList = &local_10;
  local_20 = param_1;
  local_18 = shared_null_exref;
  iVar7 = 0;
  local_8 = 0;
  if (0 < *(int *)(*(int *)param_2 + 4)) {
    do {
      pQVar4 = (QChar *)QString::at(param_2,(int)local_22);
      uVar2 = QChar::unicode(pQVar4);
      uVar6 = (uint)uVar2;
      bVar1 = QChar::isHighSurrogate(uVar6);
      if ((bVar1) && (iVar7 < *(int *)(*(int *)param_2 + 4) + -1)) {
        pQVar4 = (QChar *)QString::at(param_2,(int)local_24);
        uVar3 = QChar::unicode(pQVar4);
        bVar1 = QChar::isLowSurrogate((uint)uVar3);
        if (bVar1) {
          pQVar4 = (QChar *)QString::at(param_2,(int)&local_1c + 2);
          uVar3 = QChar::unicode(pQVar4);
          uVar6 = QChar::surrogateToUcs4(uVar2,uVar3);
          iVar7 = iVar7 + 1;
        }
      }
      uVar5 = QString::number((uint)&local_20,uVar6);
      local_8._0_1_ = 1;
      FUN_00436b30(uVar5);
      local_8 = (uint)local_8._1_3_ << 8;
      QString::~QString((QString *)&local_20);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(*(int *)param_2 + 4));
  }
  local_1c = QString::fromAscii_helper("-",1);
  local_8 = CONCAT31(local_8._1_3_,2);
  pQVar4 = QString::constData((QString *)&local_1c);
  QtPrivate::QStringList_join(param_1,(QChar *)&local_18,(int)pQVar4);
  QString::~QString((QString *)&local_1c);
  FUN_00434980();
  ExceptionList = local_10;
  return param_1;
}

