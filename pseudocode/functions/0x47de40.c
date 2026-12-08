// rea decompile_all
// name: FUN_0047de40
// address: 0x47de40
// body: available
// range: 0x47de40-0x47df3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047de40(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  QLineEdit *in_ECX;
  QString *extraout_ECX;
  QString **ppQVar6;
  QString *pQStack_28;
  uint uStack_24;
  QString local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a1527;
  local_10 = ExceptionList;
  uStack_24 = DAT_011299cc ^ (uint)(local_14 + 0x10);
  ExceptionList = &local_10;
  if (*(undefined **)(param_1 + 0x18) == (undefined *)0x1000000) {
    pQStack_28 = local_14;
    piVar5 = (int *)QLineEdit::text(in_ECX);
    iVar1 = *(int *)(*piVar5 + 4);
    QString::~QString(local_14);
    if (iVar1 != 0) {
      FUN_00481e60();
      uVar4 = QString::QString((QString *)&param_1);
      local_8 = 0;
      FUN_00516ab0(uVar4);
      QString::~QString((QString *)&param_1);
      ExceptionList = local_10;
      return;
    }
  }
  else if (*(undefined **)(param_1 + 0x18) == &DAT_01000015) {
    pQStack_28 = (QString *)0x47de7f;
    cVar3 = FUN_00482280();
    if (cVar3 == '\0') {
      ppQVar6 = &pQStack_28;
      pQStack_28 = extraout_ECX;
      QLineEdit::text(in_ECX);
      FUN_0047d510(ppQVar6);
      uVar4 = QLineEdit::text(in_ECX);
      local_8 = 1;
      FUN_00516ab0(uVar4);
      local_8 = 0xffffffff;
      QString::~QString((QString *)&param_1);
    }
  }
  in_ECX[0x68] = (QLineEdit)(*(undefined **)(iVar2 + 0x18) == &DAT_01000003);
  FUN_004822a0(iVar2);
  ExceptionList = local_10;
  return;
}

