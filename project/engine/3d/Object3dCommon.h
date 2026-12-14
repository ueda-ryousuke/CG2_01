#pragma once
#include <d3d12.h>
#include <wrl.h>
#include "DirXCom.h"

// 3Dオブジェクト共通部
class Object3dCommon
{
public: // メンバ関数
	// 初期化
	void Initialize(DirXCom* dxCommon);

	// 共通描画設定
	void DrawCommonSetting();

	DirXCom* GetDxCommon() const { return dxCommon_; }

private:
	// ルートシグネチャの作成
	void CreateRootSignature();
	// グラフィックスパイプラインの生成
	void CreateGraphicsPipeline();

	DirXCom* dxCommon_;

	// ルートシグネチャ
	Microsoft::WRL::ComPtr<ID3D12RootSignature> rootSignature;
	// グラフィックスパイプラインステート
	Microsoft::WRL::ComPtr<ID3D12PipelineState> pipelineState;
};