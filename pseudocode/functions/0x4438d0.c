// rea decompile_all
// name: FUN_004438d0
// address: 0x4438d0
// body: available
// range: 0x4438d0-0x443bd1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_004438d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t _Size;
  char *local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  code *local_e4;
  QString local_e0 [4];
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined **local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  size_t local_a4;
  size_t local_a0;
  char *local_9c;
  char local_94 [64];
  size_t local_54;
  size_t local_50;
  char *local_4c;
  char local_44 [48];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00599fab;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  local_f8 = QMetaObject::className((QMetaObject *)&PTR_DAT_010a5268);
  pcVar3 = local_f8;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _Size = (int)pcVar3 - (int)(local_f8 + 1);
  memset(&local_54,0,0x40);
  local_50 = _Size + 2;
  if ((int)local_50 < 0x31) {
    local_4c = local_44;
    local_54 = 0x30;
  }
  else {
    local_4c = malloc(local_50);
    if (local_4c == (char *)0x0) {
      qBadAlloc();
    }
    local_54 = local_50;
  }
  local_8 = 0;
  memcpy(local_4c,local_f8,_Size);
  local_4c[_Size] = '*';
  local_4c[_Size + 1] = '\0';
  memset(&local_a4,0,0x50);
  local_a0 = _Size + 0x13;
  if ((int)local_a0 < 0x41) {
    local_9c = local_94;
    local_a4 = 0x40;
  }
  else {
    local_9c = malloc(local_a0);
    if (local_9c == (char *)0x0) {
      qBadAlloc();
    }
    local_a4 = local_a0;
  }
  local_9c[0] = 'Q';
  local_9c[1] = 'Q';
  local_9c[2] = 'm';
  local_9c[3] = 'l';
  local_9c[4] = 'L';
  local_9c[5] = 'i';
  local_9c[6] = 's';
  local_9c[7] = 't';
  local_9c[8] = 'P';
  local_9c[9] = 'r';
  local_9c[10] = 'o';
  local_9c[0xb] = 'p';
  local_9c[0xc] = 'e';
  local_9c[0xd] = 'r';
  local_9c[0xe] = 't';
  local_9c[0xf] = 'y';
  local_8._0_1_ = 1;
  local_9c[0x10] = '<';
  memcpy(local_9c + 0x11,local_f8,_Size);
  local_9c[_Size + 0x11] = '>';
  local_9c[_Size + 0x12] = '\0';
  local_f4 = 0;
  QByteArray::QByteArray((QByteArray *)&local_f8,local_4c,-1);
  local_8._0_1_ = 2;
  local_f0 = FUN_004431f0(&local_f8,0,1);
  local_8._0_1_ = 1;
  QByteArray::~QByteArray((QByteArray *)&local_f8);
  QByteArray::QByteArray((QByteArray *)&local_f8,local_9c,-1);
  local_8._0_1_ = 3;
  local_ec = FUN_004434f0(&local_f8,0,0);
  QByteArray::~QByteArray((QByteArray *)&local_f8);
  local_e8 = 0x1c;
  local_e4 = FUN_00442f80;
  QString::QString(local_e0);
  local_dc = param_1;
  local_d8 = param_2;
  local_d4 = param_3;
  local_d0 = param_4;
  local_cc = &PTR_DAT_010a5268;
  local_c8 = 0;
  local_c4 = 0;
  uStack_c0 = 0xffffffff;
  uStack_bc = 0xffffffff;
  uStack_b8 = 0xffffffff;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_8 = CONCAT31(local_8._1_3_,4);
  iVar2 = QQmlPrivate::qmlregister(0,&local_f4);
  QString::~QString(local_e0);
  if (local_9c != local_94) {
    free(local_9c);
  }
  if (local_4c != local_44) {
    free(local_4c);
  }
  ExceptionList = local_10;
  return iVar2;
}

