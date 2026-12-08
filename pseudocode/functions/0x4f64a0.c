// rea decompile_all
// name: FUN_004f64a0
// address: 0x4f64a0
// body: available
// range: 0x4f64a0-0x4f65a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_004f64a0(int param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  QString *this;
  int iVar6;
  undefined1 uVar7;
  QString local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b1477;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_14 + 0x10);
  ExceptionList = &local_10;
  local_8 = 0;
  if (DAT_011306b0 != 0) {
    piVar3 = (int *)FUN_00433ea0(DAT_011306b0 + 4,uVar2);
    if (*piVar3 != 0) {
      iVar5 = DAT_011306b4;
      goto LAB_004f64f1;
    }
  }
  iVar5 = 0;
LAB_004f64f1:
  piVar3 = &DAT_011306b0;
  if (iVar5 == 0) {
    piVar3 = &DAT_011306a8;
  }
  if (*piVar3 != 0) {
    piVar4 = (int *)FUN_00433ea0(*piVar3 + 4,uVar2);
    if ((*piVar4 != 0) && (iVar5 = piVar3[1], iVar5 != 0)) {
      if (*(int *)(param_1 + 4) == 1) {
        iVar5 = FUN_004f76a0();
      }
      iVar6 = iVar5;
      do {
        this = (QString *)(**(code **)(*(int *)(iVar6 + 0x18) + 0x18))(local_14);
        local_8._0_1_ = 1;
        bVar1 = QString::startsWith(this,(QString *)&param_1,0);
        local_8 = (uint)local_8._1_3_ << 8;
        QString::~QString(local_14);
        if (bVar1) {
          (**(code **)(*(int *)(iVar6 + 0x18) + 0x24))(7);
          uVar7 = 1;
          goto LAB_004f657c;
        }
        iVar6 = FUN_004f75a0(1,0);
      } while ((iVar6 != 0) && (iVar6 != iVar5));
    }
  }
  uVar7 = 0;
LAB_004f657c:
  QString::~QString((QString *)&param_1);
  ExceptionList = local_10;
  return uVar7;
}

