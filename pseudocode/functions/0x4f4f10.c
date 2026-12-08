// rea decompile_all
// name: FUN_004f4f10
// address: 0x4f4f10
// body: available
// range: 0x4f4f10-0x4f50b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004f4f10(void)

{
  bool bVar1;
  char cVar2;
  QString *pQVar3;
  int in_ECX;
  QString local_18 [4];
  QString local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b1102;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x38) != 0) {
    pQVar3 = (QString *)FUN_004eca40(local_14,DAT_011299cc ^ (uint)(local_14 + 0x10));
    local_8 = 0;
    QAction::setText(*(QAction **)(in_ECX + 0x38),pQVar3);
    local_8 = 0xffffffff;
    QString::~QString(local_14);
    if (*(int *)(in_ECX + 0x3c) != 0) {
      pQVar3 = (QString *)FUN_004eca10(local_14);
      local_8 = 1;
      QAction::setText(*(QAction **)(in_ECX + 0x3c),pQVar3);
      local_8 = 0xffffffff;
      QString::~QString(local_14);
      if (*(int *)(in_ECX + 0x30) != 0) {
        pQVar3 = (QString *)FUN_004ec970(local_14);
        local_8 = 2;
        QAction::setText(*(QAction **)(in_ECX + 0x30),pQVar3);
        local_8 = 0xffffffff;
        QString::~QString(local_14);
        if (*(int *)(in_ECX + 0x34) != 0) {
          pQVar3 = (QString *)FUN_004ec950(local_14);
          local_8 = 3;
          QAction::setText(*(QAction **)(in_ECX + 0x34),pQVar3);
          local_8 = 0xffffffff;
          QString::~QString(local_14);
          if (*(int *)(in_ECX + 0x40) != 0) {
            pQVar3 = (QString *)FUN_004ec930(local_18);
            local_8 = 4;
            QAction::setText(*(QAction **)(in_ECX + 0x40),pQVar3);
            local_8 = 0xffffffff;
            QString::~QString(local_18);
            if ((*(char *)(in_ECX + 8) == '\0') || (*(int *)(in_ECX + 0xc) == -1)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            QAction::setVisible(*(QAction **)(in_ECX + 0x34),bVar1);
            QAction::setVisible(*(QAction **)(in_ECX + 0x30),*(char *)(in_ECX + 8) == '\0');
            if ((*(int *)(in_ECX + 0xc) == 3) || (*(int *)(in_ECX + 0xc) == 4)) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
            cVar2 = FUN_0057c7c0();
            if (((cVar2 == '\0') || (*(char *)(in_ECX + 8) == '\0')) || (!bVar1)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            QAction::setVisible(*(QAction **)(in_ECX + 0x3c),bVar1);
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

