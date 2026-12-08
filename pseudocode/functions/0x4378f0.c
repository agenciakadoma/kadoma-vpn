// rea decompile_all
// name: FUN_004378f0
// address: 0x4378f0
// body: available
// range: 0x4378f0-0x437adc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004378f0(QString param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  QTypedArrayData<unsigned_short> *local_30;
  QTypedArrayData<unsigned_short> *local_2c;
  QTypedArrayData<unsigned_short> *local_28;
  QTypedArrayData<unsigned_short> *local_24;
  QTypedArrayData<unsigned_short> *local_20;
  QTypedArrayData<unsigned_short> *local_1c;
  undefined4 local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00597d80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = 0;
  local_8 = 0;
  local_30 = QString::fromAscii_helper("ar_SA",5);
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  bVar1 = false;
  local_8 = CONCAT31(local_8._1_3_,1);
  local_18 = 1;
  iVar6 = QString::compare(&param_1,(QString *)&local_30,0);
  if (iVar6 != 0) {
    local_2c = QString::fromAscii_helper("he_IL",5);
    local_8 = 2;
    bVar5 = true;
    bVar4 = false;
    bVar3 = false;
    bVar2 = false;
    bVar1 = false;
    local_18 = 3;
    iVar6 = QString::compare(&param_1,(QString *)&local_2c,0);
    if (iVar6 != 0) {
      local_28 = QString::fromAscii_helper("fa_IR",5);
      local_8 = 3;
      bVar5 = true;
      bVar4 = true;
      bVar3 = false;
      bVar2 = false;
      bVar1 = false;
      local_18 = 7;
      iVar6 = QString::compare(&param_1,(QString *)&local_28,0);
      if (iVar6 != 0) {
        local_24 = QString::fromAscii_helper("ug_CN",5);
        local_8 = 4;
        bVar5 = true;
        bVar4 = true;
        bVar3 = true;
        bVar2 = false;
        bVar1 = false;
        local_18 = 0xf;
        iVar6 = QString::compare(&param_1,(QString *)&local_24,0);
        if (iVar6 != 0) {
          local_20 = QString::fromAscii_helper("ur_PK",5);
          local_8 = 5;
          bVar5 = true;
          bVar4 = true;
          bVar3 = true;
          bVar2 = true;
          bVar1 = false;
          local_18 = 0x1f;
          iVar6 = QString::compare(&param_1,(QString *)&local_20,0);
          if (iVar6 != 0) {
            local_1c = QString::fromAscii_helper("ur_IN",5);
            bVar5 = true;
            bVar4 = true;
            bVar3 = true;
            bVar2 = true;
            bVar1 = true;
            iVar6 = QString::compare(&param_1,(QString *)&local_1c,0);
            local_11 = '\0';
            if (iVar6 != 0) goto LAB_00437a43;
          }
        }
      }
    }
  }
  local_11 = '\x01';
LAB_00437a43:
  if (bVar1) {
    QString::~QString((QString *)&local_1c);
  }
  if (bVar2) {
    QString::~QString((QString *)&local_20);
  }
  if (bVar3) {
    QString::~QString((QString *)&local_24);
  }
  if (bVar4) {
    QString::~QString((QString *)&local_28);
  }
  if (bVar5) {
    QString::~QString((QString *)&local_2c);
  }
  local_8 = 0;
  QString::~QString((QString *)&local_30);
  QGuiApplication::setLayoutDirection((uint)(local_11 != '\0'));
  QString::~QString(&param_1);
  ExceptionList = local_10;
  return;
}

