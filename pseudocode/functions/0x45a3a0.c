// rea decompile_all
// name: FUN_0045a3a0
// address: 0x45a3a0
// body: available
// range: 0x45a3a0-0x45a547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0045a3a0(QTextCharFormat *param_1,QTextCharFormat *param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  QString *pQVar5;
  QString *pQVar6;
  QFont *this;
  QFont *this_00;
  uint uVar7;
  QFont local_34 [8];
  QFont local_2c [8];
  QString local_24 [4];
  QString local_20 [4];
  uint local_1c;
  undefined4 local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059c58d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = 0;
  local_18 = 0;
  bVar1 = QTextCharFormat::isAnchor(param_1);
  bVar2 = QTextCharFormat::isAnchor(param_2);
  if (bVar1 == bVar2) {
    pQVar5 = (QString *)QTextCharFormat::anchorHref(param_2);
    local_8 = 0;
    local_18 = 1;
    pQVar6 = (QString *)QTextCharFormat::anchorHref(param_1);
    local_8 = 1;
    local_1c = 3;
    local_18 = 3;
    bVar1 = operator==(pQVar6,pQVar5);
    if (bVar1) {
      this = (QFont *)QTextCharFormat::font(param_1);
      local_8 = 2;
      local_18 = 7;
      this_00 = (QFont *)QTextCharFormat::font(param_2);
      local_8 = 3;
      local_1c = 0xf;
      local_18 = 0xf;
      bVar1 = QFont::bold(this_00);
      bVar2 = QFont::bold(this);
      if (bVar2 == bVar1) {
        bVar1 = QTextCharFormat::fontItalic(param_1);
        bVar2 = QTextCharFormat::fontItalic(param_2);
        if (bVar1 == bVar2) {
          bVar1 = QTextCharFormat::fontUnderline(param_1);
          bVar2 = QTextCharFormat::fontUnderline(param_2);
          if (bVar1 == bVar2) {
            bVar1 = QTextCharFormat::fontStrikeOut(param_1);
            bVar2 = QTextCharFormat::fontStrikeOut(param_2);
            if (bVar1 == bVar2) {
              cVar3 = FUN_0045a550(param_1);
              cVar4 = FUN_0045a550(param_2);
              local_11 = 1;
              if (cVar3 == cVar4) goto LAB_0045a4f1;
            }
          }
        }
      }
    }
  }
  local_11 = 0;
LAB_0045a4f1:
  uVar7 = local_1c;
  if ((local_1c & 8) != 0) {
    uVar7 = local_1c & 0xfffffff7;
    QFont::~QFont(local_2c);
  }
  if ((uVar7 & 4) != 0) {
    uVar7 = uVar7 & 0xfffffffb;
    QFont::~QFont(local_34);
  }
  if ((uVar7 & 2) != 0) {
    uVar7 = uVar7 & 0xfffffffd;
    QString::~QString(local_20);
  }
  if ((uVar7 & 1) != 0) {
    QString::~QString(local_24);
  }
  ExceptionList = local_10;
  return local_11;
}

