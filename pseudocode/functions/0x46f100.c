// rea decompile_all
// name: FUN_0046f100
// address: 0x46f100
// body: available
// range: 0x46f100-0x46f24c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_0046f100(QString *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  QString *pQVar4;
  int in_ECX;
  QString local_38 [4];
  QString local_34 [4];
  QString local_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined1 uStack_a;
  undefined1 uStack_9;
  QString *local_8;
  
  local_8 = param_1;
  if (((*(int *)(in_ECX + 8) == 0) ||
      (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 8) + 4), *piVar3 == 0)) ||
     (*(int *)(in_ECX + 0xc) == 0)) {
    local_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_a = 0;
    uStack_9 = 0;
    QString::QString((QString *)&local_20);
    QString::QString((QString *)&uStack_1c);
    QString::QString((QString *)&uStack_18);
    uStack_c = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    pQVar4 = (QString *)&local_20;
    uStack_a = 0;
    bVar2 = false;
    local_8 = (QString *)0x2;
  }
  else {
    if (*(int *)(in_ECX + 8) != 0) {
      FUN_00433ea0(*(int *)(in_ECX + 8) + 4,param_2,param_3);
    }
    pQVar4 = (QString *)FUN_00454050(local_38,param_2,param_3);
    local_8 = (QString *)0x0;
    bVar2 = true;
  }
  QString::QString(param_1,pQVar4);
  QString::QString(param_1 + 4,pQVar4 + 4);
  QString::QString(param_1 + 8,pQVar4 + 8);
  uVar1 = *(undefined4 *)(pQVar4 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(pQVar4 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  param_1[0x14] = pQVar4[0x14];
  param_1[0x15] = pQVar4[0x15];
  param_1[0x16] = pQVar4[0x16];
  if (local_8 != (QString *)0x0) {
    QString::~QString((QString *)&uStack_18);
    QString::~QString((QString *)&uStack_1c);
    QString::~QString((QString *)&local_20);
  }
  if (bVar2) {
    QString::~QString(local_30);
    QString::~QString(local_34);
    QString::~QString(local_38);
  }
  return param_1;
}

