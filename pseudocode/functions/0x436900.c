// rea decompile_all
// name: FUN_00436900
// address: 0x436900
// body: available
// range: 0x436900-0x436a70 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_00436900(QString *param_1,QString *param_2)

{
  bool bVar1;
  uint uVar2;
  QListData *this;
  QString *pQVar3;
  QString *pQVar4;
  int *piVar5;
  QString *pQVar6;
  QString *pQVar7;
  QString local_24 [4];
  undefined1 local_20 [4];
  QString *local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00597b80;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_1c = param_1;
  local_14 = uVar2;
  this = (QListData *)FUN_004377b0(local_20);
  pQVar3 = (QString *)QListData::begin(this);
  pQVar4 = (QString *)QListData::end(this);
  while ((pQVar3 != pQVar4 && (bVar1 = operator==(pQVar3,param_2), !bVar1))) {
    pQVar3 = pQVar3 + 4;
  }
  FUN_00434980(uVar2);
  if (pQVar3 == pQVar4) {
    FUN_004377b0(&local_18);
    piVar5 = (int *)FUN_00433ea0(local_18);
    if ((*piVar5 != 1) && (*piVar5 != 0)) {
      FUN_00437120(*(undefined4 *)(local_18 + 4));
    }
    pQVar3 = (QString *)QListData::begin((QListData *)&local_18);
    piVar5 = (int *)FUN_00433ea0(local_18);
    if ((*piVar5 != 1) && (*piVar5 != 0)) {
      FUN_00437120(*(undefined4 *)(local_18 + 4));
    }
    pQVar4 = (QString *)QListData::end((QListData *)&local_18);
    for (; pQVar3 != pQVar4; pQVar3 = pQVar3 + 4) {
      pQVar7 = local_24;
      pQVar6 = (QString *)QString::toLower(pQVar3);
      bVar1 = operator==(param_2,pQVar6);
      QString::~QString(local_24);
      if (bVar1) {
        QString::QString(local_1c,pQVar3);
        FUN_00434980(pQVar7);
        ExceptionList = local_10;
        return local_1c;
      }
    }
    FUN_00434980();
    param_2 = (QString *)&DAT_0112dc10;
  }
  QString::QString(local_1c,param_2);
  ExceptionList = local_10;
  return local_1c;
}

